# Module & Named Function Map

Full 735-function index is in `FUNCTION_INDEX.tsv`. Below are the functions given semantic names
from their decompiled behavior and string references (all others keep Ghidra `FUN_180xxxxxx` names).

| Module | RVA | Size | Name |
|---|---|---|---|

## Module directory summary

| Directory | Functions | Bytes of code |
|---|---|---|
| `src/decompiled/entry_and_init/` | 6 | 2,232 |
| `src/decompiled/eos_anticheat_hooks/` | 13 | 4,750 |
| `src/decompiled/eos_connect_login/` | 3 | 3,622 |
| `src/decompiled/hook_and_module_helpers/` | 4 | 2,768 |
| `src/decompiled/hwid_spoof/` | 11 | 8,472 |
| `src/decompiled/loader_iat_hooks/` | 4 | 1,121 |
| `src/decompiled/logging/` | 1 | 97 |
| `src/decompiled/module_helper_functions/` | 98 | 29,759 |
| `src/decompiled/msvc_crt_stl/` | 581 | 103,752 |
| `src/decompiled/network_hooks/` | 2 | 1,042 |
| `src/decompiled/pipe_relay_ipc/` | 5 | 3,605 |
| `src/decompiled/signature_gate_and_jwt/` | 2 | 4,438 |
| `src/decompiled/steam_ticket_hooks/` | 5 | 2,988 |

## Named functions

| Module | RVA | Size | Name |
|---|---|---|---|
| logging | `0x10e0` | 97 | `format_timestamp_string` |
| hook_and_module_helpers | `0x1730` | 281 | `log_write_plain` |
| hook_and_module_helpers | `0x1850` | 130 | `log_write_formatted` |
| pipe_relay_ipc | `0x1c60` | 116 | `pipe_push_op_ticket_jwt` |
| signature_gate_and_jwt | `0x23f0` | 1520 | `load_eac_jwt_from_disk` |
| entry_and_init | `0x29f0` | 680 | `pipe_name_and_wait_init` |
| signature_gate_and_jwt | `0x2ca0` | 2918 | `verify_module_signature_bcrypt` |
| pipe_relay_ipc | `0x43f0` | 1094 | `relay_enqueue_c2s_v2_pipe` |
| pipe_relay_ipc | `0x5640` | 1057 | `relay_enqueue_s2c_queue` |
| pipe_relay_ipc | `0x5a70` | 1096 | `begin_session_pipe_reopen_and_write` |
| pipe_relay_ipc | `0x5ec0` | 242 | `session_keepalive_tick` |
| eos_anticheat_hooks | `0x5fc0` | 337 | `eos_ac_GetAntiCheatClientInterface_hook` |
| eos_anticheat_hooks | `0x6130` | 473 | `eos_ac_drain_server_message_queue` |
| steam_ticket_hooks | `0x66f0` | 411 | `resolve_steam_webapi_ticket_exports` |
| eos_connect_login | `0x6890` | 586 | `eos_connect_login_handler` |
| eos_connect_login | `0x6ae0` | 869 | `eos_connect_login_payload_hook` |
| eos_anticheat_hooks | `0x6e50` | 53 | `eos_ac_GetModuleBuildId_hook` |
| eos_anticheat_hooks | `0x6e90` | 54 | `eos_ac_GetSystemConfig_hook` |
| eos_anticheat_hooks | `0x6ed0` | 291 | `eos_ac_GetSystemRequirementStatus_hook` |
| eos_anticheat_hooks | `0x7000` | 267 | `eos_ac_GetPersistentSetting_hook` |
| eos_anticheat_hooks | `0x7110` | 264 | `eos_ac_SetPersistentSetting_hook` |
| eos_anticheat_hooks | `0x7220` | 264 | `eos_ac_Reserved02_hook` |
| eos_anticheat_hooks | `0x7330` | 1279 | `eos_ac_BeginSession_hook` |
| eos_anticheat_hooks | `0x7840` | 370 | `eos_ac_EndSession_hook` |
| eos_anticheat_hooks | `0x79e0` | 287 | `eos_ac_AddNotifyMessageToServer_bind` |
| eos_anticheat_hooks | `0x7b70` | 277 | `eos_ac_AddNotifyClientIntegrityViolated_bind` |
| eos_anticheat_hooks | `0x7ca0` | 534 | `eos_ac_ReceiveMessageFromServer_handler` |
| hwid_spoof | `0x8550` | 1230 | `generate_fake_pc_and_player_names` |
| hwid_spoof | `0x8c60` | 233 | `spoof_machineguid_and_hwprofileguid` |
| hwid_spoof | `0x8d50` | 744 | `spoof_hostname_and_bios_date` |
| hwid_spoof | `0x9040` | 933 | `spoof_computer_name_registry` |
| hwid_spoof | `0xad00` | 152 | `spoof_computer_name_api_w` |
| hwid_spoof | `0xada0` | 199 | `spoof_computer_name_api_a` |
| steam_ticket_hooks | `0xae70` | 149 | `spoof_steam_persona_name` |
| hwid_spoof | `0xaf10` | 272 | `spoof_machine_sid_string_ansi` |
| hwid_spoof | `0xb020` | 283 | `spoof_machine_sid_string_wide` |
| hwid_spoof | `0xb140` | 1595 | `install_hwid_and_smbios_hooks` |
| steam_ticket_hooks | `0xb780` | 1401 | `steam_GetAuthTicketForWebApi_hook` |
| steam_ticket_hooks | `0xbd90` | 301 | `steam_RunCallbacks_hook` |
| steam_ticket_hooks | `0xbf10` | 726 | `steam_ManualDispatch_hook` |
| network_hooks | `0xc1f0` | 497 | `install_ws2_inet_ntop_hooks` |
| network_hooks | `0xc3f0` | 545 | `install_network_and_eos_loader_hooks` |
| loader_iat_hooks | `0xc620` | 182 | `hook_LoadLibraryExW` |
| loader_iat_hooks | `0xc6e0` | 182 | `hook_LoadLibraryW` |
| loader_iat_hooks | `0xc7a0` | 181 | `hook_LoadLibraryA` |
| hook_and_module_helpers | `0xc860` | 245 | `hook_GetProcAddress_loader` |
| loader_iat_hooks | `0xc960` | 576 | `install_iat_hooks_for_module` |
| entry_and_init | `0xcba0` | 568 | `module_main_initialize` |
| entry_and_init | `0xce60` | 451 | `dllmain_user_entry` |
| hook_and_module_helpers | `0xd6b0` | 2112 | `patch_smbios_table_strings` |
| hwid_spoof | `0xef70` | 1441 | `spoof_smbios_strings_variant_b` |
| hwid_spoof | `0xf530` | 1390 | `spoof_smbios_strings_variant_c` |
| eos_connect_login | `0xfe00` | 2167 | `build_play_ticket_json_and_pipe` |
| entry_and_init | `0x11d60` | 293 | `msvc_dllmain_dispatch` |
| entry_and_init | `0x11e90` | 61 | `dll_entry_point` |
| entry_and_init | `0x12490` | 179 | `msvc_security_init_cookie` |
| msvc_crt_stl | `0x1db48` | 56 | `operator()<>` |
| msvc_crt_stl | `0x1e3d4` | 59 | `operator()<>` |
| msvc_crt_stl | `0x1e410` | 59 | `operator()<>` |
| msvc_crt_stl | `0x206e4` | 63 | `operator()<>` |
| msvc_crt_stl | `0x20724` | 61 | `operator()<>` |
| msvc_crt_stl | `0x20764` | 69 | `operator()<>` |
| msvc_crt_stl | `0x207ac` | 95 | `operator()<>` |
| msvc_crt_stl | `0x20d18` | 110 | `operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_>` |
