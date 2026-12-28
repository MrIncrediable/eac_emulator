# 03 — EOSSDK swap and injection

## Why swap the SDK

The game loads the EOS SDK from **its own** plugins folder:

```
.../steamapps/common/ROB RUN/ROB RUN_Data/Plugins/x86_64/EOSSDK-Win64-Shipping.dll
```

Everything the game knows about Epic auth and EAC interfaces, it asks from
that DLL. Swap the file — you swap the answers, without touching the game.
The dump shows the full pair of paths:

| Artifact | Role |
|---|---|
| `EOSSDK-Win64-Shipping.dll` (twice: Plugins path + separate) | the live file the game loads |
| `EOSSDKOrig.dll` | backup of the original (created once) |
| `.arm2.tmp` | staging extension: the payload is first written as `<dll>.arm2.tmp`, then renamed onto the live name |

## The swap scheme (sdk_stager.cpp)

```
1. CopyFile(our_dll → EOSSDK-Win64-Shipping.dll.arm2.tmp)
2. if EOSSDKOrig.dll missing: CopyFile(live → EOSSDKOrig.dll)      ← backup once
3. MoveFileEx(.arm2.tmp → live, REPLACE_EXISTING|WRITE_THROUGH)   ← atomic swap
```

`.arm2.tmp` — the temporary name. Possible expansion: ARM = anti-rootkit/
anti-reversing staging, 2 = version. No confirmed source — it is just a name.

The emulator's actual logic lives **inside** this swapped DLL and is
virtualized together with everything else (`[RECON-GAP]`). Observable is only
its external behavior: it reports "AntiCheatClient interface successfully
connected" and the other statuses from `InitializeEpicOnlineServices` to the
game.

The project (`sdk_proxy/`) ships a **proxy-DLL template** instead of the
proprietary logic: DllMain loads `EOSSDKOrig.dll`, all exports forward there
through a generated table (`tools/gen_stubs.py` reads the original's export
table and emits stubs). This reproduces the swap mechanics without the
proprietary code.

## Injection into the live process

**Evidence (the loader's own log messages):**

```
VirtualAllocEx failed: <gle>
WriteProcessMemory failed: <gle>
CreateRemoteThread failed: <gle>
LoadLibraryW not resolved
Remote DllMain timed out
Remote DllMain failed (exit=0x%08lX)
```

The classic chain, in appearance order:

```
OpenProcess(PROCESS_CREATE_THREAD|VM_OPERATION|VM_WRITE|VM_READ, pid)
VirtualAllocEx(game, NULL, path_bytes, MEM_RESERVE|MEM_COMMIT, PAGE_READWRITE)
WriteProcessMemory(game, remote, "path\to\dll")
CreateRemoteThread(game, LoadLibraryW, remote)
wait(15s)  →  timeout = "Remote DllMain timed out"
             exit=0    = "Remote DllMain failed"
```

Note: the loader logs each stage separately — every step is wrapped in a
check with an early exit. The recovery model is simple: any error →
`FailStart` (see `06-session-lifecycle.md`).

## `[Step 13] ROB RUN.exe PID=%lu  writing session chip`

After a successful launch the loader writes a "session chip" into the
process — a chunk of session data (likely through the same
WriteProcessMemory). Log step 13 means at least 12 pipeline steps precede it;
the full list is inside the VM (`[RECON-GAP]`).

## Monitoring

```
RunningAppID            — the game's current AppID
{"reason":"game_exit"}  — the game closed itself
{"reason":"force_stop"} — the backend killed the session
Successfully joined room / in_match=1 / NotifyDisconnected
                        — match markers parsed from Player.log
```

Player.log is read from three canonical paths (Unity multi-path):

```
%USERPROFILE%\AppData\LocalLow\Kefir\ROB RUN\Player.log
%USERPROFILE%\AppData\LocalLow\Kefir Technology\Rob Run\Player.log
%USERPROFILE%\AppData\LocalLow\KefirTechnology\RobRun\Player.log
```
