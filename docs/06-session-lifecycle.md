# 06 — Session lifecycle

## The state machine

**Evidence:** `[SVC] %s state=%s` + the enum `RUNNING / STOPPED / STARTING /
STOPPING / OTHER`.

```
        ┌──────────┐   launch ok    ┌─────────┐   game exit   ┌──────────┐
        │ STARTING │ ─────────────► │ RUNNING │ ────────────► │ STOPPING │
        └──────────┘                └─────────┘               └──────────┘
             │                            │                         │
             │ fail (Step13/EOS/EAC)      │ backend force_stop      │ done
             ▼                            ▼                         ▼
        ┌──────────┐                {"reason":              ┌──────────┐
        │ FailStart│                 "force_stop"}          │ STOPPED  │
        └──────────┘                                        └──────────┘
```

Every transition is logged `[SVC] session state=<STATE>` (in the original it
goes to the backend; the reconstruction writes `session_state.json`).

## STARTING

UI statuses of this stage (in order from the dump):

```
Starting security services...
Initializing hardware seal...
Checking ROB RUN environment...
Making loader ready...
Opening loader
```

Plus technical ones: `Checking version`, `Updating loader...`,
`Connecting to server`, `Signing in...`, `Verifying license...`,
`Checking hardware binding`, `Preparing EAC emulator`, `Loading session...`.

Fail reasons of this stage (UI ↔ internal codes):

| Reason | What happens |
|---|---|
| `SteamInit / E-0405` | Steam not running / not logged in |
| `Key locked (HWID)` | the key is already bound to another Device ID |
| `Queue / Starting stage` | the server holds the player in queue |
| `EOS/EAC startup failure` | EosAntiCheatInitializationError / EosAuthorizationError / FailStart |
| `[ERR] ROB RUN.exe exited early (code=%lu)` | the game died before EOS auth |

## RUNNING

Markers the loader parses from Player.log:

```
Successfully joined room
in_match=1
NotifyDisconnected
```

The session is considered active while the `ROB RUN.exe` /
`start_protected_game` process is alive (`WaitForSingleObject` on the process
handle). The UI shows: `Session healthy`, `Auth sealed`, `Folder ready`,
`Emulator live`, `Attaching to ROB RUN session`, the timer
`%02lld:%02lld:%02lld`.

## STOPPING / STOPPED

Termination reasons — two JSON payloads:

- `{"reason":"game_exit"}` — the player closed the game;
- `{"reason":"force_stop"}` — the backend tore the session down (limit, ban,
  admin).

After STOPPED the loader is ready for a new STARTING (new heartbeat, new
queue).

## Built-in environment checks (fail-fast)

`Fresh trace reset` → `Use Clean on Emulator tab after deleting game` — the
loader requires clean traces before launching. The built-in Revo-style
cleaner:

| Category | What it cleans |
|---|---|
| `Emulator & Staging Cache` | temp tokens, staging dirs, proxy backups (**keeps HWID**) |
| `Game Saves, Config & Logs` | `LocalLow\Kefir`, Player.log, AppData, crash dumps |
| `EAC & Steam App Traces` | AppData EasyAntiCheat, shader/userdata, library cache |
| `Windows Registry Leftovers` | `HKCU\Kefir`, `Steam\Apps\4262460`, MuiCache, AppCompat |
| `Steam & Game Folder Leftovers` | ROB RUN files, `appmanifest_4262460.acf`, shortcuts |
| `Remove ROB RUN from Steam & Disk` | full clean + closes Steam |

Processes killed before cleaning: `ROB RUN.exe`, `start_protected_game.exe`,
`EasyAntiCheat.exe`, `EasyAntiCheat_EOS.exe`, `steam.exe`,
`steamwebhelper.exe`, `GameOverlayUI.exe`.

Staging paths that get cleaned: `\Temp\Kefir`, `\CrashDumps\*`,
`\eac_*.txt`, `sing_debug.log`, `\Epic\EasyAntiCheat`, `state_4262460_*`,
`workshop/{content,downloads,temp}/4262460`.

## Activity / diagnostics

`Copy report` assembles the "FHK Support Report":

```
=== FHK Support Report ===
Loader build : v<ver>
Device ID    : <hwid>
Maintenance  : Online/Offline
Service      : <url> | server v<...> | EAC #<build>
Plan         : <plan> / Unlimited
eossdk=      | exe=
Game folder  :
Session      :
Last error   :
Recent activity: [WARN] ...
```

The redacted report goes to support; keys do not land in the report.
