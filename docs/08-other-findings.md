# 08 — Everything else found in the dump

Side findings from the decrypted image — for completeness. These parts are not
reconstructed in C++ (out of scope).

## Steam integration

The loader knows everything about the player's Steam environment:

```
SOFTWARE\Valve\Steam                      (InstallPath)
SOFTWARE\WOW6432Node\Valve\Steam
steamapps\libraryfolders.vdf              (libraries)
config\loginusers.vdf                     (PersonaName, AccountName, MostRecent)
SOFTWARE\Valve\Steam\ActiveProcess        (ActiveUser)
LastGameNameUsed / AutoLoginUser
GameOverlayRenderer64.dll                 (Steam overlay path)
steamapps\appmanifest_4262460.acf         (ROB RUN manifest)
steamapps\shadercache\4262460
userdata\<id>\4262460
```

It reads `SteamPath`, `LastGameNameUsed`, `AutoLoginUser`, `ActiveUser`,
`PersonaName`, `AccountName` — checking that Steam is running and the expected
user is logged in (`Launch cancelled.` otherwise).

## Revo-style cleaner

A full-fledged trace cleaner (not only EAC):

```
Killed processes: ROB RUN.exe, start_protected_game.exe, EasyAntiCheat.exe,
                  EasyAntiCheat_EOS.exe, steam.exe, steamwebhelper.exe,
                  GameOverlayUI.exe
Registry: Software\Kefir, Software\Kefir Technology,
          Software\Valve\Steam\Apps\4262460,
          ...Uninstall\Steam App 4262460 (+WOW6432Node),
          MuiCache, AppCompatFlags\Compatibility Assistant\Store
Files:    LocalLow\Kefir, Kefir Technology\Rob Run, Documents\ROB RUN,
          Saved Games\ROB RUN, Temp\Kefir, CrashDumps\*, Epic\EasyAntiCheat,
          appcache\librarycache, downloading\4262460, workshop\*/4262460,
          Desktop\ROB RUN.url, Start Menu\Programs\Steam\ROB RUN.url
EOS:      EOSSDK-Win64-Shipping.dll, EOSSDKOrig.dll, MintRunnerV2.exe,
          eac_jwt.txt, sing_debug.log, eac_*.txt, .arm2.tmp
```

`Removed: %d item(s) - Freed: %s - Skipped: %d`, the warning if
`ROB RUN.exe is still present in this folder`, `Executing deep leftover
wipe...`.

## EOSSDK handling

The exact sequence of SDK file handling (from dump paths):

```
ROB RUN_Data/Plugins/x86_64/EOSSDK-Win64-Shipping.dll   ← live (swappable)
ROB RUN_Data/Plugins/x86_64/EOSSDKOrig.dll              ← original backup
EOSSDK-Win64-Shipping.dll.arm2.tmp                      ← payload staging
EasyAntiCheat_EOS_Setup.exe install                     ← EAC service registration
start_protected_game.exe                                ← protected launch
MintRunnerV2.exe                                        ← ticket minting
EasyAntiCheat/EOSSDK-Win64-Shipping.dll                 ← in the Epic folder too
```

The JWKS interception is served by the same loader: `eacemu-jwks-intercept`,
`/auth/v1/oauth/jwks` serves its own keys instead of `api.epicgames.dev`.

## ROB RUN game paths (for cleaner + folder validation)

```
steamapps\common\Rob Run\ROB RUN.exe
steamapps\common\ROB RUN\ROB RUN.exe      (case-insensitive variants)
ROB RUN_Data\Plugins\x86_64\EOSSDK-Win64-Shipping.dll
\Kefir\ROB RUN\Player.log
\Kefir Technology\Rob Run\Player.log
\KefirTechnology\RobRun\Player.log
\Saved Games\ROB RUN
\Documents\ROB RUN
Desktop\ROB RUN.url
```

## Miscellaneous

- Named mutex: `Global\{b7e2f19d-4a83-4c0e-a6d1-8f3e5c92b7a0}` (single loader
  instance) and `Local\EacemuLoaderV2-9f4c1b2e-...` (the emulator session).
- libcurl imports (`curl.se` CRL plumbing in the wine heap — builtin certs).
- Mini-D3D: cbuffer vertexBuffer / vs_4_0 / ps_4_0 — the ImGui DX11 renderer.
- XInput 1_4/1_3/9_1/1_2/1_1 — ImGui gamepad support.
- `imgui.ini`, `imgui_log.txt` — ImGui config (window layout persists).
- `cdn.discordapp.com/avatars/...png?size=64` — Discord avatar (for the UI
  watermark `FHKWatermark`).
- Hash tables store the 32-hex Device ID; the UI copies it via "Click to copy
  device ID".
- `XODaYE"SQY`, `1m_eFPa4IM` — obfuscated literals (Themida wrapper mutation,
  not application strings).
- `AUAUA]UH`-like sequences — Themida mutation wrapper (push/pop junk between
  instructions), NOT application code.
