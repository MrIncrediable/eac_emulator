// Forward declarations for all 735 decompiled functions (RVA relative to image base 0x180000000).
#pragma once

// RVA 0x10d0
undefined * FUN_1800010d0(void);
// RVA 0x10e0
ulonglong format_timestamp_string(undefined1 *param_1,ulonglong param_2,ulonglong param_3,longlong param_4, undefined1 param_5);
// RVA 0x1150
/* Library Function - Single Match public: __cdecl std::exception::exception(class std::exception const & __ptr64) __ptr64 Library: Visual Studio 2019 Release */ exception * __thiscall std::exception::exception(exception *this,exception *param_1);
// RVA 0x1190
char * FUN_180001190(longlong param_1);
// RVA 0x11b0
undefined8 * FUN_1800011b0(undefined8 *param_1,uint param_2);
// RVA 0x1220
undefined8 * FUN_180001220(undefined8 *param_1);
// RVA 0x1250
void FUN_180001250(void);
// RVA 0x1270
undefined8 * FUN_180001270(undefined8 *param_1,longlong param_2);
// RVA 0x12b0
undefined8 * FUN_1800012b0(undefined8 *param_1,longlong param_2);
// RVA 0x12f0
void FUN_1800012f0(void);
// RVA 0x1310
undefined8 FUN_180001310(HANDLE param_1,longlong param_2,uint param_3,HANDLE param_4,DWORD param_5);
// RVA 0x14f0
undefined8 FUN_1800014f0(HANDLE param_1,undefined4 param_2,undefined8 *param_3,uint param_4,undefined8 param_5, DWORD param_6);
// RVA 0x1730
void log_write_plain(HANDLE param_1,longlong param_2);
// RVA 0x1850
void log_write_formatted(HANDLE param_1,longlong param_2,undefined8 param_3,undefined8 param_4);
// RVA 0x18e0
ulonglong FUN_1800018e0(LPCVOID param_1,longlong param_2);
// RVA 0x1960
void FUN_180001960(void);
// RVA 0x1c60
void pipe_push_op_ticket_jwt(void);
// RVA 0x1ce0
/* WARNING: Type propagation algorithm not settling */ ulonglong FUN_180001ce0(undefined1 (*param_1) [32]);
// RVA 0x22f0
bool FUN_1800022f0(undefined1 (*param_1) [32],_FILETIME param_2);
// RVA 0x23f0
ulonglong load_eac_jwt_from_disk(void);
// RVA 0x29f0
void pipe_name_and_wait_init(void);
// RVA 0x2ca0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ ulonglong verify_module_signature_bcrypt(void);
// RVA 0x3810
ulonglong FUN_180003810(longlong *param_1);
// RVA 0x3910
ulonglong FUN_180003910(longlong param_1);
// RVA 0x3d00
LPVOID FUN_180003d00(longlong param_1,ulonglong param_2);
// RVA 0x4070
char * FUN_180004070(char *param_1);
// RVA 0x43f0
void relay_enqueue_c2s_v2_pipe(undefined8 *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4);
// RVA 0x4840
undefined8 FUN_180004840(HANDLE param_1);
// RVA 0x4d60
undefined8 FUN_180004d60(void);
// RVA 0x5320
ulonglong FUN_180005320(undefined4 param_1,undefined8 *param_2,uint param_3);
// RVA 0x5640
ulonglong relay_enqueue_s2c_queue(undefined8 param_1,undefined4 param_2,undefined8 *param_3,ulonglong param_4);
// RVA 0x5a70
undefined8 begin_session_pipe_reopen_and_write(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
// RVA 0x5ec0
undefined8 session_keepalive_tick(longlong param_1);
// RVA 0x5fc0
undefined ** eos_ac_GetAntiCheatClientInterface_hook(void);
// RVA 0x6130
void eos_ac_drain_server_message_queue(void);
// RVA 0x6330
void FUN_180006330(char param_1);
// RVA 0x66f0
/* WARNING: Removing unreachable block (ram,0x00018000671c) */ void resolve_steam_webapi_ticket_exports(void);
// RVA 0x6890
void eos_connect_login_handler(undefined8 param_1,LPCVOID param_2,undefined8 param_3,undefined8 param_4);
// RVA 0x6ae0
int eos_connect_login_payload_hook(undefined8 param_1,undefined8 param_2,longlong *param_3);
// RVA 0x6e50
undefined8 eos_ac_GetModuleBuildId_hook(undefined8 param_1,undefined8 param_2,uint *param_3,undefined8 param_4);
// RVA 0x6e90
undefined8 eos_ac_GetSystemConfig_hook(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4);
// RVA 0x6ed0
undefined8 eos_ac_GetSystemRequirementStatus_hook(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined1 *param_4);
// RVA 0x7000
undefined8 eos_ac_GetPersistentSetting_hook(void);
// RVA 0x7110
undefined8 eos_ac_SetPersistentSetting_hook(void);
// RVA 0x7220
undefined8 eos_ac_Reserved02_hook(void);
// RVA 0x7330
undefined8 eos_ac_BeginSession_hook(undefined8 param_1,undefined8 param_2,ulonglong param_3);
// RVA 0x7840
undefined8 eos_ac_EndSession_hook(undefined8 param_1,undefined8 param_2,ulonglong param_3);
// RVA 0x79e0
undefined8 eos_ac_AddNotifyMessageToServer_bind(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
// RVA 0x7b40
void _guard_check_icall(void);
// RVA 0x7b70
undefined8 eos_ac_AddNotifyClientIntegrityViolated_bind(void);
// RVA 0x7ca0
undefined8 eos_ac_ReceiveMessageFromServer_handler(undefined8 param_1,LPCVOID param_2);
// RVA 0x7ec0
undefined8 FUN_180007ec0(undefined8 param_1,LPCVOID param_2,undefined4 *param_3);
// RVA 0x7f40
undefined8 FUN_180007f40(undefined8 param_1,LPCVOID param_2,undefined8 *param_3,uint *param_4);
// RVA 0x8020
undefined8 FUN_180008020(undefined8 param_1,LPCVOID param_2,undefined8 *param_3,uint *param_4);
// RVA 0x8100
undefined8 FUN_180008100(char *param_1,undefined8 param_2,undefined8 *param_3);
// RVA 0x8510
ulonglong FUN_180008510(longlong param_1,ulonglong param_2,ulonglong param_3);
// RVA 0x8550
void generate_fake_pc_and_player_names(void);
// RVA 0x8a20
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void FUN_180008a20(byte *param_1);
// RVA 0x8bb0
ulonglong FUN_180008bb0(uint param_1);
// RVA 0x8c60
ulonglong spoof_machineguid_and_hwprofileguid(char *param_1);
// RVA 0x8d50
void spoof_hostname_and_bios_date(byte *param_1,int param_2,undefined1 (*param_3) [32],uint param_4);
// RVA 0x9040
void spoof_computer_name_registry(WCHAR *param_1,int param_2,undefined1 (*param_3) [32],uint param_4);
// RVA 0x93f0
void FUN_1800093f0(int param_1,int *param_2,uint param_3,ulonglong *param_4,uint param_5);
// RVA 0x9680
void FUN_180009680(longlong param_1,ulonglong param_2,ulonglong param_3);
// RVA 0x97b0
void FUN_1800097b0(int *param_1,ulonglong param_2,ulonglong param_3);
// RVA 0x98f0
void FUN_1800098f0(char *param_1,ulonglong param_2,ulonglong param_3,char param_4);
// RVA 0x9dd0
uint FUN_180009dd0(int param_1,undefined8 param_2,longlong param_3,uint param_4);
// RVA 0xa160
ulonglong FUN_18000a160(undefined8 param_1,int param_2,int *param_3,uint param_4,ulonglong *param_5, uint param_6,uint *param_7,longlong param_8);
// RVA 0xa240
ulonglong FUN_18000a240(void);
// RVA 0xa340
ulonglong FUN_18000a340(void);
// RVA 0xa3b0
ulonglong FUN_18000a3b0(void);
// RVA 0xa420
ulonglong FUN_18000a420(undefined8 param_1,undefined8 param_2,longlong param_3,uint param_4, int param_5);
// RVA 0xa490
ulonglong FUN_18000a490(void);
// RVA 0xa500
ulonglong FUN_18000a500(longlong *param_1);
// RVA 0xa570
ulonglong FUN_18000a570(uint *param_1);
// RVA 0xa5e0
ulonglong FUN_18000a5e0(undefined8 param_1,WCHAR *param_2,undefined8 param_3,int *param_4, undefined1 (*param_5) [32],uint *param_6);
// RVA 0xa690
ulonglong FUN_18000a690(undefined8 param_1,byte *param_2,undefined8 param_3,int *param_4, undefined1 (*param_5) [32],uint *param_6);
// RVA 0xa740
ulonglong FUN_18000a740(undefined8 param_1,undefined8 param_2,WCHAR *param_3,undefined8 param_4, int *param_5,undefined1 (*param_6) [32],uint *param_7);
// RVA 0xa820
ulonglong FUN_18000a820(undefined8 param_1,undefined8 param_2,byte *param_3,undefined8 param_4, int *param_5,undefined1 (*param_6) [32],uint *param_7);
// RVA 0xa900
ulonglong FUN_18000a900(undefined8 param_1,undefined8 param_2,undefined1 (*param_3) [32], uint param_4);
// RVA 0xa980
int FUN_18000a980(undefined8 param_1,undefined8 param_2,uint param_3,int *param_4, undefined1 (*param_5) [32],uint param_6,undefined8 param_7);
// RVA 0xab40
int FUN_18000ab40(void);
// RVA 0xad00
undefined8 spoof_computer_name_api_w(undefined8 *param_1,uint *param_2);
// RVA 0xada0
undefined8 spoof_computer_name_api_a(int param_1,undefined8 *param_2,uint *param_3);
// RVA 0xae70
undefined8 spoof_steam_persona_name(undefined8 *param_1,uint *param_2);
// RVA 0xaf10
int spoof_machine_sid_string_ansi(undefined8 param_1,undefined8 *param_2);
// RVA 0xb020
int spoof_machine_sid_string_wide(undefined8 param_1,undefined8 *param_2);
// RVA 0xb140
void install_hwid_and_smbios_hooks(void);
// RVA 0xb780
undefined8 steam_GetAuthTicketForWebApi_hook(uint *param_1,undefined8 param_2);
// RVA 0xbd00
ulonglong FUN_18000bd00(undefined4 param_1,longlong param_2);
// RVA 0xbd90
void steam_RunCallbacks_hook(void);
// RVA 0xbf10
void steam_ManualDispatch_hook(void);
// RVA 0xc1f0
void install_ws2_inet_ntop_hooks(HMODULE param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xc3f0
void install_network_and_eos_loader_hooks(HMODULE param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xc620
HMODULE hook_LoadLibraryExW(undefined1 (*param_1) [32],HANDLE param_2,undefined8 param_3, undefined8 param_4);
// RVA 0xc6e0
HMODULE hook_LoadLibraryW(undefined1 (*param_1) [32],undefined8 param_2,undefined8 param_3, undefined8 param_4);
// RVA 0xc7a0
HMODULE hook_LoadLibraryA(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xc860
void hook_GetProcAddress_loader(HMODULE param_1,LPCSTR param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xc960
void install_iat_hooks_for_module(short *param_1,undefined8 param_2);
// RVA 0xcba0
undefined8 module_main_initialize(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xcde0
void FUN_18000cde0(short *param_1);
// RVA 0xce60
undefined8 dllmain_user_entry(HMODULE param_1,int param_2);
// RVA 0xd030
ulonglong FUN_18000d030(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xd090
ulonglong FUN_18000d090(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xd0f0
undefined8 * FUN_18000d0f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3);
// RVA 0xd2d0
ulonglong FUN_18000d2d0(undefined2 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xd330
ulonglong FUN_18000d330(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xd390
ulonglong FUN_18000d390(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xd3f0
void FUN_18000d3f0(longlong param_1,ulonglong param_2,ulonglong param_3);
// RVA 0xd6b0
void patch_smbios_table_strings(longlong param_1,ulonglong param_2,ulonglong param_3);
// RVA 0xdef0
ulonglong FUN_18000def0(undefined2 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xdf50
void FUN_18000df50(longlong param_1,ulonglong param_2,ulonglong param_3,char param_4);
// RVA 0xe270
void FUN_18000e270(longlong param_1,ulonglong param_2,ulonglong param_3,char param_4);
// RVA 0xe620
ulonglong FUN_18000e620(undefined2 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4);
// RVA 0xe680
void FUN_18000e680(undefined8 *param_1,undefined2 param_2);
// RVA 0xe850
undefined8 * FUN_18000e850(undefined8 *param_1,undefined1 (*param_2) [32]);
// RVA 0xe9b0
void FUN_18000e9b0(undefined8 *param_1,ulonglong param_2);
// RVA 0xeb20
longlong * FUN_18000eb20(longlong *param_1,undefined8 *param_2,ulonglong param_3);
// RVA 0xec90
void thunk_FUN_18000fd60(longlong *param_1);
// RVA 0xeca0
undefined8 * FUN_18000eca0(undefined8 *param_1,undefined8 *param_2);
// RVA 0xedb0
undefined8 * FUN_18000edb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3);
// RVA 0xeee0
char * FUN_18000eee0(char *param_1,ulonglong param_2);
// RVA 0xef70
undefined8 spoof_smbios_strings_variant_b(longlong param_1,longlong param_2);
// RVA 0xf530
undefined8 spoof_smbios_strings_variant_c(longlong param_1,longlong param_2);
// RVA 0xfad0
void FUN_18000fad0(longlong *param_1,longlong *param_2);
// RVA 0xfb50
undefined8 * FUN_18000fb50(longlong param_1,longlong param_2,ulonglong param_3);
// RVA 0xfbd0
longlong * FUN_18000fbd0(longlong *param_1,undefined8 *param_2,ulonglong param_3);
// RVA 0xfc60
void FUN_18000fc60(undefined8 *param_1,undefined8 *param_2,ulonglong param_3);
// RVA 0xfd60
void FUN_18000fd60(longlong *param_1);
// RVA 0xfdd0
undefined8 FUN_18000fdd0(LPVOID param_1);
// RVA 0xfe00
undefined8 build_play_ticket_json_and_pipe(longlong *param_1);
// RVA 0x10680
undefined8 FUN_180010680(LPVOID param_1);
// RVA 0x10740
undefined8 * FUN_180010740(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4, ulonglong param_5);
// RVA 0x108e0
void FUN_1800108e0(void);
// RVA 0x10900
void FUN_180010900(ulonglong *param_1,ulonglong param_2);
// RVA 0x10980
void FUN_180010980(void);
// RVA 0x109a0
undefined1 (*) [32] FUN_1800109a0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],byte param_3);
// RVA 0x10ad0
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ undefined1 (*) [32] FUN_180010ad0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined1 (*param_3) [16], ulonglong param_4);
// RVA 0x10cc0
undefined1 (*) [32] thunk_FUN_1800109a0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],byte param_3);
// RVA 0x10cd0
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ undefined1 (*) [32] thunk_FUN_180010ad0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined1 (*param_3) [16] ,ulonglong param_4);
// RVA 0x10ce0
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ undefined8 *** FUN_180010ce0(undefined8 ***param_1,undefined8 *param_2,undefined8 *param_3);
// RVA 0x10ed0
undefined8 * FUN_180010ed0(undefined8 *param_1,longlong param_2);
// RVA 0x10f20
undefined8 * FUN_180010f20(undefined8 *param_1,longlong param_2);
// RVA 0x10f60
undefined8 * FUN_180010f60(undefined8 *param_1,longlong param_2);
// RVA 0x10fc0
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ undefined8 *** FUN_180010fc0(undefined8 ***param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4);
// RVA 0x11110
LPVOID FUN_180011110(LPVOID param_1,ulonglong param_2);
// RVA 0x11140
undefined8 * FUN_180011140(undefined8 *param_1,uint param_2);
// RVA 0x11190
void FUN_180011190(int param_1);
// RVA 0x111e0
undefined4 * FUN_1800111e0(undefined8 param_1,undefined4 *param_2,undefined4 param_3);
// RVA 0x111f0
longlong FUN_1800111f0(longlong param_1,int *param_2,int param_3);
// RVA 0x11210
undefined8 FUN_180011210(longlong *param_1,undefined4 param_2,int *param_3);
// RVA 0x11260
undefined ** FUN_180011260(void);
// RVA 0x11270
undefined8 * FUN_180011270(undefined8 param_1,undefined8 *param_2,int param_3);
// RVA 0x112c0
char * FUN_1800112c0(void);
// RVA 0x112d0
void FUN_1800112d0(void);
// RVA 0x112e0
undefined8 * FUN_1800112e0(undefined8 *param_1);
// RVA 0x11310
undefined8 * FUN_180011310(undefined8 *param_1,longlong param_2);
// RVA 0x11350
undefined8 * FUN_180011350(undefined8 *param_1,longlong param_2);
// RVA 0x113a0
undefined8 * FUN_1800113a0(undefined8 *param_1,longlong param_2);
// RVA 0x113e0
undefined8 * FUN_1800113e0(undefined8 *param_1,longlong param_2);
// RVA 0x11420
undefined8 * FUN_180011420(undefined8 *param_1,longlong param_2);
// RVA 0x11470
void FUN_180011470(longlong param_1);
// RVA 0x114a0
void FUN_1800114a0(longlong param_1);
// RVA 0x114d0
undefined8 FUN_1800114d0(uint *param_1);
// RVA 0x11560
undefined8 FUN_180011560(longlong param_1);
// RVA 0x11590
void FUN_180011590(void);
// RVA 0x11680
undefined4 FUN_180011680(undefined8 *param_1);
// RVA 0x116a0
DWORD __stdcall GetCurrentThreadId(void);
// RVA 0x116b0
char * FUN_1800116b0(int param_1);
// RVA 0x116e0
undefined8 FUN_1800116e0(longlong param_1);
// RVA 0x11700
void FUN_180011700(ulonglong param_1);
// RVA 0x11750
ulonglong FUN_180011750(void);
// RVA 0x117a0
undefined8 FUN_1800117a0(void);
// RVA 0x117e0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ ulonglong FUN_1800117e0(void);
// RVA 0x11860
undefined1 FUN_180011860(void);
// RVA 0x11890
undefined1 FUN_180011890(void);
// RVA 0x118b0
void FUN_1800118b0(undefined8 param_1,int param_2,undefined8 param_3,undefined *param_4,int param_5, undefined8 param_6);
// RVA 0x11900
void FUN_180011900(void);
// RVA 0x11940
void FUN_180011940(void);
// RVA 0x11960
ulonglong FUN_180011960(int param_1);
// RVA 0x119a0
ulonglong FUN_1800119a0(longlong param_1);
// RVA 0x11a60
undefined8 FUN_180011a60(char param_1);
// RVA 0x11a90
undefined8 FUN_180011a90(bool param_1,char param_2);
// RVA 0x11ac0
int FUN_180011ac0(longlong param_1);
// RVA 0x11b00
void FUN_180011b00(LPVOID param_1);
// RVA 0x11b10
void thunk_FUN_180011b00(LPVOID param_1);
// RVA 0x11b20
undefined8 * FUN_180011b20(undefined8 *param_1,ulonglong param_2);
// RVA 0x11b50
ulonglong FUN_180011b50(undefined8 param_1,int param_2,longlong param_3);
// RVA 0x11bb0
undefined8 FUN_180011bb0(undefined8 param_1,undefined8 param_2);
// RVA 0x11cc0
ulonglong FUN_180011cc0(bool param_1);
// RVA 0x11d60
ulonglong msvc_dllmain_dispatch(HMODULE param_1,int param_2,longlong param_3);
// RVA 0x11e90
void entry(HMODULE param_1,int param_2,longlong param_3);
// RVA 0x11ed0
void FUN_180011ed0(void);
// RVA 0x11ee0
undefined8 FUN_180011ee0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4);
// RVA 0x11f00
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ ulonglong FUN_180011f00(byte *param_1,longlong param_2,uint *param_3);
// RVA 0x120f0
/* WARNING: This is an inlined function */ void __cdecl __security_check_cookie(uintptr_t _StackCookie);
// RVA 0x12110
/* WARNING: Removing unreachable block (ram,0x00018001221b) */ /* WARNING: Removing unreachable block (ram,0x00018001220b) */ /* WARNING: Removing unreachable block (ram,0x0001800121fa) */ /* WARNING: Removing unreachable block (ram,0x0001800121d2) */ /* WARNING: Removing unreachable block (ram,0x00018001214e) */ /* WARNING: Removing unreachable block (ram,0x00018001212a) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined8 FUN_180012110(void);
// RVA 0x123c0
undefined8 FUN_1800123c0(int *param_1,longlong param_2,ULONG_PTR param_3,ulonglong *param_4);
// RVA 0x12430
void FUN_180012430(void);
// RVA 0x12450
undefined8 FUN_180012450(void);
// RVA 0x12460
bool FUN_180012460(void);
// RVA 0x12470
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void FUN_180012470(void);
// RVA 0x12480
void FUN_180012480(undefined4 param_1);
// RVA 0x12490
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void msvc_security_init_cookie(void);
// RVA 0x12550
void FUN_180012550(void);
// RVA 0x12560
void FUN_180012560(void);
// RVA 0x12570
undefined * FUN_180012570(void);
// RVA 0x12580
void FUN_180012580(void);
// RVA 0x125a0
undefined * FUN_1800125a0(void);
// RVA 0x125b0
/* WARNING: Removing unreachable block (ram,0x0001800125d0) */ /* WARNING: Removing unreachable block (ram,0x0001800125d8) */ /* WARNING: Removing unreachable block (ram,0x0001800125de) */ void FUN_1800125b0(void);
// RVA 0x12600
/* WARNING: Removing unreachable block (ram,0x000180012620) */ /* WARNING: Removing unreachable block (ram,0x000180012628) */ /* WARNING: Removing unreachable block (ram,0x00018001262e) */ void FUN_180012600(void);
// RVA 0x12650
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void FUN_180012650(void);
// RVA 0x126c0
void FUN_1800126c0(longlong *param_1,longlong *param_2);
// RVA 0x12760
void FUN_180012760(undefined8 *param_1);
// RVA 0x127a0
void FUN_1800127a0(longlong *param_1,byte *param_2);
// RVA 0x12860
/* WARNING: Removing unreachable block (ram,0x0001800128ea) */ /* WARNING: Removing unreachable block (ram,0x0001800128f0) */ undefined1 (*) [16] FUN_180012860(undefined1 (*param_1) [16],ushort param_2);
// RVA 0x12940
undefined1 (*) [16] FUN_180012940(undefined1 (*param_1) [16],byte param_2);
// RVA 0x12a80
undefined8 FUN_180012a80(undefined4 *param_1,undefined8 param_2,undefined8 param_3);
// RVA 0x12ad0
undefined8 FUN_180012ad0(undefined4 *param_1,undefined8 param_2,undefined8 param_3);
// RVA 0x12b20
longlong FUN_180012b20(byte *param_1,byte *param_2,longlong param_3,int param_4,char param_5);
// RVA 0x12c50
undefined8 FUN_180012c50(ulonglong *param_1,longlong param_2);
// RVA 0x12cb0
byte FUN_180012cb0(undefined8 param_1,byte *param_2);
// RVA 0x12cc0
void FUN_180012cc0(longlong *param_1,ulonglong *param_2,longlong param_3);
// RVA 0x12e00
void FUN_180012e00(longlong *param_1,ulonglong *param_2,byte *param_3);
// RVA 0x12e40
longlong * FUN_180012e40(longlong *param_1,ulonglong *param_2,longlong param_3,longlong *param_4);
// RVA 0x12f50
longlong * FUN_180012f50(longlong *param_1,undefined8 param_2,byte *param_3,longlong *param_4);
// RVA 0x12f80
undefined8 * FUN_180012f80(undefined8 *param_1,undefined8 param_2,int param_3,ulonglong *param_4,longlong param_5 );
// RVA 0x130b0
undefined8 * FUN_1800130b0(undefined8 *param_1,int *param_2,int param_3);
// RVA 0x13220
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void FUN_180013220(undefined8 *param_1,ULONG_PTR param_2,ULONG_PTR param_3,ULONG_PTR param_4, ULONG_PTR param_5,ULONG_PTR param_6,int param_7,undefined8 param_8, undefined8 param_9,undefined8 *param_10,byte param_11);
// RVA 0x13350
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void FUN_180013350(undefined8 *param_1,ULONG_PTR param_2,ULONG_PTR param_3,ULONG_PTR param_4, ULONG_PTR param_5,undefined8 param_6,int param_7,int param_8,longlong param_9, undefined8 *param_10,byte param_11);
// RVA 0x134d0
void FUN_1800134d0(longlong param_1,longlong param_2);
// RVA 0x136c0
/* Library Function - Single Match _CreateFrameInfo Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ undefined8 * _CreateFrameInfo(undefined8 *param_1,undefined8 param_2);
// RVA 0x13700
void FUN_180013700(longlong param_1);
// RVA 0x13760
undefined8 FUN_180013760(void);
// RVA 0x13780
undefined8 FUN_180013780(void);
// RVA 0x137a0
void FUN_1800137a0(undefined8 param_1);
// RVA 0x137c0
void FUN_1800137c0(undefined8 param_1);
// RVA 0x137e0
void FUN_1800137e0(int *param_1,longlong param_2,ULONG_PTR param_3,ulonglong *param_4);
// RVA 0x13860
void FUN_180013860(int *param_1,longlong param_2,ULONG_PTR param_3,ulonglong *param_4);
// RVA 0x13920
uint FUN_180013920(void);
// RVA 0x13950
bool FUN_180013950(void);
// RVA 0x13970
undefined1 FUN_180013970(void);
// RVA 0x13980
undefined1 FUN_180013980(char param_1);
// RVA 0x139a0
undefined1 FUN_1800139a0(void);
// RVA 0x139b0
undefined8 FUN_1800139b0(PEXCEPTION_RECORD param_1,PVOID param_2,longlong param_3,longlong *param_4);
// RVA 0x13bc0
/* Library Function - Single Match __DestructExceptionObject Library: Visual Studio 2019 Release */ void __DestructExceptionObject(int *param_1);
// RVA 0x13c30
void FUN_180013c30(undefined8 param_1,undefined *UNRECOVERED_JUMPTABLE);
// RVA 0x13c40
undefined8 FUN_180013c40(longlong param_1);
// RVA 0x13c80
longlong FUN_180013c80(longlong param_1,int *param_2);
// RVA 0x13cb0
undefined8 FUN_180013cb0(undefined8 *param_1);
// RVA 0x13d20
void Unwind_180013d20(void);
// RVA 0x13d30
uint FUN_180013d30(longlong param_1,longlong param_2);
// RVA 0x13d60
void FUN_180013d60(PSLIST_HEADER param_1);
// RVA 0x13dc0
void FUN_180013dc0(void);
// RVA 0x13e20
PVOID FUN_180013e20(void);
// RVA 0x13ef0
PVOID FUN_180013ef0(void);
// RVA 0x13fd0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 FUN_180013fd0(void);
// RVA 0x14040
undefined1 FUN_180014040(void);
// RVA 0x14070
int FUN_180014070(longlong *param_1,ulonglong *param_2,longlong param_3);
// RVA 0x14100
/* Library Function - Multiple Matches With Same Base Name public: static int __cdecl __FrameHandler3::GetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64) int __cdecl __GetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64) Library: Visual Studio */ undefined4 GetUnwindTryBlock(longlong *param_1,ulonglong *param_2,longlong param_3);
// RVA 0x14130
void FUN_180014130(longlong *param_1,undefined8 param_2,longlong param_3,undefined4 param_4);
// RVA 0x14140
/* Library Function - Multiple Matches With Same Base Name public: static void __cdecl __FrameHandler3::SetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64,int) void __cdecl __SetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64,int) Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void SetUnwindTryBlock(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4);
// RVA 0x14180
undefined4 FUN_180014180(longlong param_1,ulonglong *param_2);
// RVA 0x141f0
int FUN_1800141f0(longlong param_1,ulonglong *param_2);
// RVA 0x142f0
undefined4 FUN_1800142f0(longlong param_1,longlong param_2,ulonglong param_3);
// RVA 0x14360
int FUN_180014360(longlong param_1,longlong param_2,ulonglong param_3);
// RVA 0x14450
char FUN_180014450(longlong param_1,longlong *param_2,uint *param_3,byte *param_4);
// RVA 0x14650
char FUN_180014650(longlong param_1,longlong *param_2,longlong param_3,byte *param_4);
// RVA 0x14850
void FUN_180014850(longlong param_1,longlong *param_2,uint *param_3,byte *param_4);
// RVA 0x14910
void FUN_180014910(longlong param_1,longlong *param_2,longlong param_3,byte *param_4);
// RVA 0x149d0
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ void FUN_1800149d0(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,uint *param_5 ,byte param_6);
// RVA 0x14f80
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ void FUN_180014f80(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,byte *param_5 ,byte param_6);
// RVA 0x15520
void FUN_180015520(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4, ULONG_PTR param_5,int param_6);
// RVA 0x157a0
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ void FUN_1800157a0(int *param_1,longlong *param_2,ULONG_PTR param_3,undefined8 *param_4, byte *param_5,int param_6);
// RVA 0x15af0
undefined8 FUN_180015af0(byte *param_1,byte *param_2,uint *param_3);
// RVA 0x15c20
undefined8 FUN_180015c20(longlong param_1,byte *param_2,uint *param_3);
// RVA 0x15d50
undefined8 FUN_180015d50(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,uint *param_5, int param_6,undefined8 param_7,byte param_8);
// RVA 0x15f80
undefined8 FUN_180015f80(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,byte *param_5, int param_6,undefined8 param_7,byte param_8);
// RVA 0x161e0
void FUN_1800161e0(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,uint *param_5 ,int param_6,undefined8 param_7,byte param_8);
// RVA 0x161f0
ulonglong FUN_1800161f0(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4, byte *param_5,int param_6,undefined8 param_7,byte param_8);
// RVA 0x16250
uint * FUN_180016250(uint *param_1,longlong param_2,longlong param_3);
// RVA 0x16350
undefined8 * FUN_180016350(undefined8 *param_1,longlong param_2);
// RVA 0x16390
undefined8 * FUN_180016390(undefined8 *param_1);
// RVA 0x163c0
undefined8 FUN_1800163c0(longlong param_1);
// RVA 0x165c0
longlong FUN_1800165c0(longlong param_1);
// RVA 0x16800
void FUN_180016800(longlong param_1);
// RVA 0x169a0
undefined8 FUN_1800169a0(undefined8 *param_1,longlong param_2,undefined4 *param_3);
// RVA 0x16a30
/* Library Function - Single Match int __cdecl ExFilterRethrowFH4(struct _EXCEPTION_POINTERS * __ptr64,struct EHExceptionRecord * __ptr64,int,int * __ptr64) Library: Visual Studio 2019 Release */ int __cdecl ExFilterRethrowFH4(_EXCEPTION_POINTERS *param_1,EHExceptionRecord *param_2,int param_3,int *param_4);
// RVA 0x16a60
void FUN_180016a60(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4);
// RVA 0x16c10
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ void FUN_180016c10(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4);
// RVA 0x17000
int FUN_180017000(undefined8 param_1,ulonglong *param_2,longlong param_3);
// RVA 0x17070
uint FUN_180017070(longlong param_1,longlong param_2);
// RVA 0x170b0
undefined1 FUN_1800170b0(longlong param_1,int *param_2);
// RVA 0x171d0
ulonglong FUN_1800171d0(int *param_1);
// RVA 0x17260
void FUN_180017260(longlong param_1,longlong *param_2);
// RVA 0x17300
void FUN_180017300(undefined8 param_1,undefined *UNRECOVERED_JUMPTABLE,undefined8 param_3);
// RVA 0x17310
void FUN_180017310(undefined8 param_1,undefined *UNRECOVERED_JUMPTABLE,undefined8 param_3, undefined4 param_4);
// RVA 0x17320
int FUN_180017320(longlong *param_1,int param_2,longlong param_3,int param_4,longlong *param_5);
// RVA 0x17400
void FUN_180017400(longlong param_1,int param_2);
// RVA 0x175d0
undefined4 FUN_1800175d0(void);
// RVA 0x17660
undefined1 FUN_180017660(void);
// RVA 0x176e0
void FUN_1800176e0(void);
// RVA 0x17700
void FUN_180017700(void);
// RVA 0x17710
void FUN_180017710(void);
// RVA 0x17720
void FUN_180017720(longlong param_1);
// RVA 0x177a0
/* Library Function - Single Match _CallSettingFrame Library: Visual Studio */ void _CallSettingFrame(void);
// RVA 0x177e0
void FUN_1800177e0(void);
// RVA 0x17810
void FUN_180017810(void);
// RVA 0x17840
/* Library Function - Single Match _CallSettingFrameEncoded Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release */ void _CallSettingFrameEncoded(undefined8 param_1,undefined8 param_2,undefined8 param_3);
// RVA 0x17890
ulonglong FUN_180017890(undefined1 (*param_1) [32],ulonglong param_2);
// RVA 0x17a20
ulonglong FUN_180017a20(undefined1 (*param_1) [32]);
// RVA 0x17b70
ulonglong FUN_180017b70(undefined1 (*param_1) [32],ulonglong param_2);
// RVA 0x17d78
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ ulonglong FUN_180017d78(ulonglong param_1,undefined1 *param_2,ulonglong param_3,longlong param_4, longlong *param_5,undefined8 param_6);
// RVA 0x17f28
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ ulonglong FUN_180017f28(ulonglong param_1,undefined2 *param_2,ulonglong param_3,longlong param_4, longlong *param_5,undefined8 param_6);
// RVA 0x180e0
bool FUN_1800180e0(longlong param_1,ulonglong param_2,longlong param_3);
// RVA 0x18188
bool FUN_180018188(longlong param_1,ulonglong param_2,longlong param_3);
// RVA 0x18234
/* Library Function - Single Match bool __cdecl __crt_stdio_output::is_wide_character_specifier<wchar_t>(unsigned __int64,wchar_t,enum __crt_stdio_output::length_modifier) Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release */ bool __cdecl __crt_stdio_output::is_wide_character_specifier<wchar_t> (__uint64 param_1,wchar_t param_2,length_modifier param_3);
// RVA 0x18274
uint FUN_180018274(longlong *param_1,longlong *param_2,uint param_3,byte param_4);
// RVA 0x18528
uint FUN_180018528(longlong *param_1,longlong *param_2,uint param_3,uint param_4);
// RVA 0x18c94
ulonglong FUN_180018c94(longlong param_1);
// RVA 0x18e98
ulonglong FUN_180018e98(longlong param_1);
// RVA 0x190a4
ulonglong FUN_1800190a4(longlong param_1,byte param_2);
// RVA 0x192a8
ulonglong FUN_1800192a8(longlong param_1,byte param_2);
// RVA 0x194b4
ulonglong FUN_1800194b4(longlong param_1,byte param_2);
// RVA 0x196b8
ulonglong FUN_1800196b8(longlong param_1,byte param_2);
// RVA 0x198c4
void FUN_1800198c4(longlong param_1,uint param_2);
// RVA 0x19934
void FUN_180019934(longlong param_1,uint param_2);
// RVA 0x199b8
void FUN_1800199b8(longlong param_1,uint param_2,byte param_3);
// RVA 0x19a64
void FUN_180019a64(longlong param_1,uint param_2,byte param_3);
// RVA 0x19b24
void FUN_180019b24(longlong param_1,uint param_2,byte param_3);
// RVA 0x19ba8
void FUN_180019ba8(longlong param_1,uint param_2,byte param_3);
// RVA 0x19c48
void FUN_180019c48(longlong param_1,ulonglong param_2);
// RVA 0x19cb8
void FUN_180019cb8(longlong param_1,ulonglong param_2);
// RVA 0x19d40
void FUN_180019d40(longlong param_1,ulonglong param_2,byte param_3);
// RVA 0x19df0
void FUN_180019df0(longlong param_1,ulonglong param_2,byte param_3);
// RVA 0x19eb4
void FUN_180019eb4(longlong param_1,ulonglong param_2,byte param_3);
// RVA 0x19f38
void FUN_180019f38(longlong param_1,ulonglong param_2,byte param_3);
// RVA 0x19fd8
void FUN_180019fd8(char *param_1,longlong *param_2);
// RVA 0x1a050
longlong FUN_18001a050(longlong *param_1);
// RVA 0x1a0b8
undefined1 FUN_18001a0b8(longlong param_1,uint *param_2);
// RVA 0x1a148
undefined1 FUN_18001a148(longlong param_1,uint *param_2,undefined8 param_3,undefined4 param_4);
// RVA 0x1a1d8
undefined4 FUN_18001a1d8(ulonglong *param_1);
// RVA 0x1a540
undefined4 FUN_18001a540(__uint64 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
// RVA 0x1a7fc
ulonglong FUN_18001a7fc(ulonglong *param_1);
// RVA 0x1a984
ulonglong FUN_18001a984(__uint64 *param_1);
// RVA 0x1ab34
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ undefined8 FUN_18001ab34(ulonglong *param_1);
// RVA 0x1afa4
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ undefined8 FUN_18001afa4(__uint64 *param_1);
// RVA 0x1b524
undefined8 FUN_18001b524(longlong param_1);
// RVA 0x1b5a0
undefined8 FUN_18001b5a0(__uint64 *param_1);
// RVA 0x1b614
undefined8 FUN_18001b614(ulonglong *param_1);
// RVA 0x1b870
undefined8 FUN_18001b870(ulonglong *param_1);
// RVA 0x1baec
undefined8 FUN_18001baec(longlong param_1);
// RVA 0x1bbc0
undefined8 FUN_18001bbc0(__uint64 *param_1);
// RVA 0x1bc84
ulonglong FUN_18001bc84(longlong param_1);
// RVA 0x1bd3c
undefined8 FUN_18001bd3c(longlong param_1);
// RVA 0x1bdd8
undefined8 FUN_18001bdd8(__uint64 *param_1);
// RVA 0x1be74
int FUN_18001be74(longlong param_1,int param_2);
// RVA 0x1bf40
void FUN_18001bf40(longlong *param_1);
// RVA 0x1bfb8
/* Library Function - Single Match public: void __cdecl __crt_stdio_output::string_output_adapter<char>::write_string(char const * __ptr64 const,int,int * __ptr64 const,class __crt_deferred_errno_cache & __ptr64)const __ptr64 Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __thiscall __crt_stdio_output::string_output_adapter<char>::write_string (string_output_adapter<char> *this,char *param_1,int param_2,int *param_3, __crt_deferred_errno_cache *param_4);
// RVA 0x1c05c
/* Library Function - Single Match public: void __cdecl __crt_stdio_output::string_output_adapter<wchar_t>::write_string(wchar_t const * __ptr64 const,int,int * __ptr64 const,class __crt_deferred_errno_cache & __ptr64)const __ptr64 Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __thiscall __crt_stdio_output::string_output_adapter<wchar_t>::write_string (string_output_adapter<wchar_t> *this,wchar_t *param_1,int param_2,int *param_3, __crt_deferred_errno_cache *param_4);
// RVA 0x1c104
ulonglong FUN_18001c104(ulonglong param_1,undefined1 *param_2,ulonglong param_3,ulonglong param_4, longlong param_5,undefined4 *param_6,undefined8 param_7);
// RVA 0x1c2c8
ulonglong FUN_18001c2c8(ulonglong param_1,undefined1 *param_2,ulonglong param_3,longlong param_4, undefined4 *param_5,undefined8 param_6);
// RVA 0x1c3dc
ulonglong FUN_18001c3dc(ulonglong param_1,undefined2 *param_2,ulonglong param_3,longlong param_4, undefined4 *param_5,undefined8 param_6);
// RVA 0x1c4f0
ulonglong FUN_18001c4f0(byte param_1,ulonglong param_2);
// RVA 0x1c528
uint FUN_18001c528(longlong *param_1,longlong *param_2,uint param_3,uint param_4);
// RVA 0x1c804
ulonglong FUN_18001c804(longlong *param_1,longlong *param_2,uint param_3,byte param_4);
// RVA 0x1cae0
uint FUN_18001cae0(int param_1,uint param_2,_locale_t param_3);
// RVA 0x1cb58
ulonglong FUN_18001cb58(longlong param_1,longlong *param_2,uint param_3);
// RVA 0x1cc0c
uint FUN_18001cc0c(longlong param_1,longlong *param_2,uint param_3);
// RVA 0x1ccc0
longlong * FUN_18001ccc0(longlong *param_1,longlong *param_2);
// RVA 0x1cd80
undefined8 FUN_18001cd80(longlong param_1,longlong param_2);
// RVA 0x1cdb0
void FUN_18001cdb0(ushort *param_1,ushort *param_2);
// RVA 0x1ce10
void FUN_18001ce10(WCHAR *param_1,WCHAR *param_2);
// RVA 0x1ce40
int FUN_18001ce40(WCHAR *param_1,WCHAR *param_2,undefined8 *param_3);
// RVA 0x1d010
undefined4 FUN_18001d010(char *param_1,longlong param_2,longlong param_3,longlong param_4);
// RVA 0x1d13c
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ void FUN_18001d13c(undefined8 *param_1);
// RVA 0x1d1a4
/* Library Function - Single Match void __cdecl common_end_thread(unsigned int) Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __cdecl common_end_thread(uint param_1);
// RVA 0x1d208
undefined8 * FUN_18001d208(LPCWSTR param_1,undefined8 param_2);
// RVA 0x1d26c
HANDLE FUN_18001d26c(LPSECURITY_ATTRIBUTES param_1,uint param_2,LPCWSTR param_3,undefined8 param_4, DWORD param_5,DWORD *param_6);
// RVA 0x1d34c
void FUN_18001d34c(uint param_1);
// RVA 0x1d358
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ void FUN_18001d358(void);
// RVA 0x1d380
undefined8 FUN_18001d380(char *param_1,longlong param_2,longlong param_3);
// RVA 0x1d400
void FUN_18001d400(byte *param_1,byte *param_2);
// RVA 0x1d470
int FUN_18001d470(byte *param_1,byte *param_2,undefined8 *param_3);
// RVA 0x1d590
int FUN_18001d590(ushort *param_1,ushort *param_2,longlong param_3);
// RVA 0x1d600
/* Library Function - Single Match isdigit Library: Visual Studio 2019 Release */ int __cdecl isdigit(int _C);
// RVA 0x1d6a8
/* Library Function - Single Match abort Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __cdecl abort(void);
// RVA 0x1d700
undefined8 FUN_18001d700(void);
// RVA 0x1d820
/* Library Function - Single Match __acrt_uninitialize_stdio Library: Visual Studio 2019 Release */ void __acrt_uninitialize_stdio(bool param_1);
// RVA 0x1d87c
void FUN_18001d87c(longlong param_1);
// RVA 0x1d888
void FUN_18001d888(longlong param_1);
// RVA 0x1d8a0
LPVOID _calloc_base(ulonglong param_1,ulonglong param_2);
// RVA 0x1d8b0
void thunk_FUN_18001ef50(LPVOID param_1);
// RVA 0x1d8c0
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ bool FUN_18001d8c0(undefined8 param_1);
// RVA 0x1d900
void FUN_18001d900(undefined8 param_1);
// RVA 0x1d910
ulonglong FUN_18001d910(void);
// RVA 0x1d950
/* Library Function - Single Match _set_new_handler Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ ulonglong _set_new_handler(ulonglong param_1);
// RVA 0x1d9c0
LPVOID _malloc_base(ulonglong param_1);
// RVA 0x1d9c8
undefined4 FUN_18001d9c8(int param_1,undefined8 param_2);
// RVA 0x1d9dc
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ undefined4 FUN_18001d9dc(int param_1,undefined8 param_2);
// RVA 0x1db48
/* Library Function - Multiple Matches With Same Base Name public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_99476a1ad63dd22509b5d3e65b0ffc95>,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> & __ptr64,class <lambda_f7424dd8d45958661754dc4f2697e9c3> >(class <lambda_99476a1ad63dd22509b5d3e65b0ffc95> && __ptr64,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> & __ptr64,class <lambda_f7424dd8d45958661754dc4f2697e9c3> && __ptr64) __ptr64 public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_d80eeec6fff315bfe5c115232f3240e3>,class <lambda_6e4b09c48022b2350581041d5f6b0c4c> & __ptr64,class <lambda_2358e3775559c9db80273638284d5e45> >(class <lambda_d80eeec6fff315bfe5c115232f3240e3> && __ptr64,class <lambda_6e4b09c48022b2350581041d5f6b0c4c> & __ptr64,class <lambda_2358e3775559c9db80273638284d5e45> && __ptr64) __ptr64 Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4);
// RVA 0x1db80
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ void FUN_18001db80(undefined8 *param_1);
// RVA 0x1dc40
void FUN_18001dc40(uint param_1,undefined4 param_2,int param_3);
// RVA 0x1dd24
void FUN_18001dd24(uint param_1,char param_2);
// RVA 0x1dd54
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ void FUN_18001dd54(uint param_1);
// RVA 0x1ddb8
void FUN_18001ddb8(undefined8 param_1);
// RVA 0x1ddc0
void FUN_18001ddc0(void);
// RVA 0x1ddd0
void FUN_18001ddd0(uint param_1);
// RVA 0x1dddc
undefined4 FUN_18001dddc(void);
// RVA 0x1dde4
void FUN_18001dde4(char *param_1,undefined8 *param_2,char *param_3,longlong *param_4, longlong *param_5);
// RVA 0x1dfa4
/* Library Function - Single Match __acrt_allocate_buffer_for_argv Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ LPVOID __acrt_allocate_buffer_for_argv(ulonglong param_1,ulonglong param_2,ulonglong param_3);
// RVA 0x1e004
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int FUN_18001e004(int param_1);
// RVA 0x1e184
undefined8 FUN_18001e184(void);
// RVA 0x1e1f8
undefined8 * FUN_18001e1f8(char *param_1);
// RVA 0x1e30c
/* Library Function - Multiple Matches With Same Base Name void __cdecl free_environment<char>(char * __ptr64 * __ptr64 const) void __cdecl free_environment<wchar_t>(wchar_t * __ptr64 * __ptr64 const) Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void free_environment<>(undefined8 *param_1);
// RVA 0x1e350
/* Library Function - Multiple Matches With Same Base Name void __cdecl uninitialize_environment_internal<char>(char * __ptr64 * __ptr64 & __ptr64) void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * __ptr64 * __ptr64 & __ptr64) Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void uninitialize_environment_internal<>(undefined8 *param_1);
// RVA 0x1e36c
/* Library Function - Multiple Matches With Same Base Name void __cdecl uninitialize_environment_internal<char>(char * __ptr64 * __ptr64 & __ptr64) void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * __ptr64 * __ptr64 & __ptr64) Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void uninitialize_environment_internal<>(undefined8 *param_1);
// RVA 0x1e388
void FUN_18001e388(void);
// RVA 0x1e3cc
undefined8 thunk_FUN_18001e184(void);
// RVA 0x1e3d4
/* Library Function - Multiple Matches With Same Base Name public: int __cdecl __crt_seh_guarded_call<int>::operator()<class <lambda_638799b9deba96c50f710eeac98168cd>,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> & __ptr64,class <lambda_a6f7d7db0129f75315ebf26d50c089f1> >(class <lambda_638799b9deba96c50f710eeac98168cd> && __ptr64,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> & __ptr64,class <lambda_a6f7d7db0129f75315ebf26d50c089f1> && __ptr64) __ptr64 public: int __cdecl __crt_seh_guarded_call<int>::operator()<class <lambda_b8c45f8f788dd370798f47cfe8ac3a86>,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> & __ptr64,class <lambda_332c3edc96d0294ec56c57d38c1cdfd5> >(class <lambda_b8c45f8f788dd370798f47cfe8ac3a86> && __ptr64,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> & __ptr64,class <lambda_332c3edc96d0294ec56c57d38c1cdfd5> && __ptr64) __ptr64 Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ ulonglong operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4);
// RVA 0x1e410
/* Library Function - Multiple Matches With Same Base Name public: int __cdecl __crt_seh_guarded_call<int>::operator()<class <lambda_638799b9deba96c50f710eeac98168cd>,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> & __ptr64,class <lambda_a6f7d7db0129f75315ebf26d50c089f1> >(class <lambda_638799b9deba96c50f710eeac98168cd> && __ptr64,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> & __ptr64,class <lambda_a6f7d7db0129f75315ebf26d50c089f1> && __ptr64) __ptr64 public: int __cdecl __crt_seh_guarded_call<int>::operator()<class <lambda_7777bce6b2f8c936911f934f8298dc43>,class <lambda_f03950bc5685219e0bcd2087efbe011e> & __ptr64,class <lambda_3883c3dff614d5e0c5f61bb1ac94921c> >(class <lambda_7777bce6b2f8c936911f934f8298dc43> && __ptr64,class <lambda_f03950bc5685219e0bcd2087efbe011e> & __ptr64,class <lambda_3883c3dff614d5e0c5f61bb1ac94921c> && __ptr64) __ptr64 public: int __cdecl __crt_seh_guarded_call<int>::operator()<class <lambda_8b90c8310d35b3462fe809c44bbb350d>,class <lambda_c1ccdfe150d00dafd355d15f2a9edeaa> & __ptr64,class <lambda_e797892004ba4c0bb152531b9d8c3715> >(class <lambda_8b90c8310d35b3462fe809c44bbb350d> && __ptr64,class <lambda_c1ccdfe150d00dafd355d15f2a9edeaa> & __ptr64,class <lambda_e797892004ba4c0bb152531b9d8c3715> && __ptr64) __ptr64 public: int __cdecl __crt_seh_guarded_call<int>::operator()<class <lambda_b8c45f8f788dd370798f47cfe8ac3a86>,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> & __ptr64,class <lambda_332c3edc96d0294ec56c57d38c1cdfd5> >(class <lambda_b8c45f8f788dd370798f47cfe8ac3a86> && __ptr64,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> & __ptr64,class <lambda_332c3edc96d0294ec56c57d38c1cdfd5> && __ptr64) __ptr64 5 names - too many to list Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ ulonglong operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4);
// RVA 0x1e44c
undefined8 FUN_18001e44c(undefined8 *param_1);
// RVA 0x1e5fc
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ undefined8 FUN_18001e5fc(undefined8 *param_1);
// RVA 0x1e714
void FUN_18001e714(undefined8 param_1);
// RVA 0x1e724
void FUN_18001e724(undefined8 param_1);
// RVA 0x1e768
/* Library Function - Single Match _initialize_onexit_table Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ undefined8 _initialize_onexit_table(longlong *param_1);
// RVA 0x1e790
/* Library Function - Single Match _register_onexit_function Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void _register_onexit_function(undefined8 param_1,undefined8 param_2);
// RVA 0x1e7ec
undefined8 FUN_18001e7ec(void);
// RVA 0x1e814
undefined1 FUN_18001e814(void);
// RVA 0x1e824
undefined1 FUN_18001e824(void);
// RVA 0x1e86c
undefined8 FUN_18001e86c(void);
// RVA 0x1e8ac
undefined1 FUN_18001e8ac(void);
// RVA 0x1e908
void FUN_18001e908(void);
// RVA 0x1e91c
bool FUN_18001e91c(void);
// RVA 0x1e930
undefined1 FUN_18001e930(void);
// RVA 0x1e940
undefined8 FUN_18001e940(bool param_1);
// RVA 0x1e978
undefined4 FUN_18001e978(void);
// RVA 0x1e988
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ void FUN_18001e988(undefined8 *param_1,undefined8 *param_2);
// RVA 0x1e9c0
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ undefined8 FUN_18001e9c0(undefined8 *param_1,undefined8 *param_2);
// RVA 0x1ea00
__acrt_ptd * FUN_18001ea00(longlong *param_1);
// RVA 0x1ea6c
longlong FUN_18001ea6c(longlong param_1,longlong param_2);
// RVA 0x1eab8
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ void FUN_18001eab8(int param_1,DWORD param_2,DWORD param_3);
// RVA 0x1ec28
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void FUN_18001ec28(undefined8 param_1);
// RVA 0x1ec30
void FUN_18001ec30(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5 );
// RVA 0x1eccc
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ void FUN_18001eccc(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5 ,longlong *param_6);
// RVA 0x1ed84
void FUN_18001ed84(void);
// RVA 0x1eda4
/* Library Function - Single Match _invoke_watson Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __cdecl _invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5);
// RVA 0x1edec
uint FUN_18001edec(uint param_1);
// RVA 0x1eebc
void FUN_18001eebc(uint param_1);
// RVA 0x1eee4
void FUN_18001eee4(uint param_1,longlong param_2);
// RVA 0x1ef08
__acrt_ptd * FUN_18001ef08(void);
// RVA 0x1ef2c
__acrt_ptd * FUN_18001ef2c(void);
// RVA 0x1ef50
void FUN_18001ef50(LPVOID param_1);
// RVA 0x1efb0
/* Library Function - Single Match _malloc_base Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ LPVOID _malloc_base(ulonglong param_1);
// RVA 0x1f010
/* Library Function - Single Match __acrt_update_locale_info Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_update_locale_info(longlong param_1,longlong *param_2);
// RVA 0x1f044
void FUN_18001f044(longlong param_1,longlong *param_2,longlong param_3);
// RVA 0x1f07c
void FUN_18001f07c(longlong param_1,longlong *param_2);
// RVA 0x1f0b0
void FUN_18001f0b0(longlong param_1,longlong *param_2,longlong param_3);
// RVA 0x1f0e8
undefined8 FUN_18001f0e8(double *param_1,undefined1 (*param_2) [16],ulonglong param_3,char *param_4, longlong param_5,uint param_6,byte param_7,int param_8,__acrt_rounding_mode param_9, longlong *param_10);
// RVA 0x1f47c
void FUN_18001f47c(ulonglong *param_1,undefined1 *param_2,ulonglong param_3,char *param_4, longlong param_5,int param_6,char param_7,int param_8,int param_9, longlong *param_10);
// RVA 0x1f580
undefined8 FUN_18001f580(undefined1 *param_1,ulonglong param_2,int param_3,char param_4,int param_5, int *param_6,byte param_7,longlong *param_8);
// RVA 0x1f764
void FUN_18001f764(ulonglong *param_1,undefined8 *param_2,longlong param_3,char *param_4, longlong param_5,int param_6,int param_7,longlong *param_8);
// RVA 0x1f83c
undefined8 FUN_18001f83c(undefined8 *param_1,undefined8 param_2,int param_3,int *param_4,char param_5, longlong *param_6);
// RVA 0x1f98c
void FUN_18001f98c(ulonglong *param_1,undefined8 *param_2,ulonglong param_3,char *param_4, longlong param_5,int param_6,char param_7,int param_8,int param_9, longlong *param_10);
// RVA 0x1fae0
/* Library Function - Single Match bool __cdecl should_round_up(double const * __ptr64 const,unsigned __int64,short,enum __acrt_rounding_mode) Library: Visual Studio 2019 Release */ bool __cdecl should_round_up(double *param_1,__uint64 param_2,short param_3,__acrt_rounding_mode param_4);
// RVA 0x1fbf8
undefined8 FUN_18001fbf8(double *param_1,undefined1 (*param_2) [16],ulonglong param_3,char *param_4, longlong param_5,int param_6,uint param_7,ulonglong param_8, __acrt_rounding_mode param_9,longlong *param_10);
// RVA 0x1fee0
undefined4 FUN_18001fee0(int *param_1,undefined1 (*param_2) [32],ulonglong param_3,ushort param_4, longlong *param_5);
// RVA 0x20090
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int FUN_180020090(ushort *param_1,byte *param_2,ulonglong param_3,longlong *param_4);
// RVA 0x20208
ulonglong FUN_180020208(byte *param_1);
// RVA 0x20240
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ ulonglong FUN_180020240(ulonglong param_1,byte *param_2,ulonglong param_3,uint *param_4, longlong param_5);
// RVA 0x20400
undefined8 FUN_180020400(byte *param_1,uint param_2,int *param_3,longlong param_4);
// RVA 0x204a4
void FUN_1800204a4(undefined2 *param_1,byte *param_2,ulonglong param_3,uint *param_4, longlong param_5);
// RVA 0x204ec
longlong FUN_1800204ec(ushort *param_1,undefined8 *param_2,ulonglong param_3,uint *param_4, longlong param_5);
// RVA 0x206a4
undefined4 FUN_1800206a4(longlong param_1);
// RVA 0x206cc
bool FUN_1800206cc(void);
// RVA 0x206e4
/* Library Function - Multiple Matches With Same Base Name public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_0ae27a3a962d80f24befdcbee591983d>,class <lambda_8d0ee55de4b1038c4002e0adecdf1839> & __ptr64,class <lambda_dc504788e8f1664fe9b84e20bfb512f2> >(class <lambda_0ae27a3a962d80f24befdcbee591983d> && __ptr64,class <lambda_8d0ee55de4b1038c4002e0adecdf1839> & __ptr64,class <lambda_dc504788e8f1664fe9b84e20bfb512f2> && __ptr64) __ptr64 public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_72d1df2b273a38828b1ce30cbf4cdab5>,class <lambda_876a65b173b8412d3a47c70a915b0cf4> & __ptr64,class <lambda_41932305e351933ebe8f8be3ed8bb5dc> >(class <lambda_72d1df2b273a38828b1ce30cbf4cdab5> && __ptr64,class <lambda_876a65b173b8412d3a47c70a915b0cf4> & __ptr64,class <lambda_41932305e351933ebe8f8be3ed8bb5dc> && __ptr64) __ptr64 Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4);
// RVA 0x20724
/* Library Function - Multiple Matches With Same Base Name public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_2d41944a1d46af3157314b8a01080d33>,class <lambda_8f455de75cd7d7f24b4096f044d8b9e6> & __ptr64,class <lambda_aa500f224e6afead328df44964fe2772> >(class <lambda_2d41944a1d46af3157314b8a01080d33> && __ptr64,class <lambda_8f455de75cd7d7f24b4096f044d8b9e6> & __ptr64,class <lambda_aa500f224e6afead328df44964fe2772> && __ptr64) __ptr64 public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_fb3a7dec4e47f37f22dae91bb15c9095>,class <lambda_698284760c8add0bfb0756c19673e34b> & __ptr64,class <lambda_dfb8eca1e75fef3034a8fb18dd509707> >(class <lambda_fb3a7dec4e47f37f22dae91bb15c9095> && __ptr64,class <lambda_698284760c8add0bfb0756c19673e34b> & __ptr64,class <lambda_dfb8eca1e75fef3034a8fb18dd509707> && __ptr64) __ptr64 Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4);
// RVA 0x20764
/* Library Function - Multiple Matches With Same Base Name public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_5e887d1dcbef67a5eb4283622ba103bf>,class <lambda_4466841279450cc726390878d4a41900> & __ptr64,class <lambda_341c25c0346d94847f1f3c463c57e077> >(class <lambda_5e887d1dcbef67a5eb4283622ba103bf> && __ptr64,class <lambda_4466841279450cc726390878d4a41900> & __ptr64,class <lambda_341c25c0346d94847f1f3c463c57e077> && __ptr64) __ptr64 public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_aa87e3671a710a21b5dc78c0bdf72e11>,class <lambda_92619d2358a28f41a33ba319515a20b9> & __ptr64,class <lambda_6992ecaafeb10aed2b74cb1fae11a551> >(class <lambda_aa87e3671a710a21b5dc78c0bdf72e11> && __ptr64,class <lambda_92619d2358a28f41a33ba319515a20b9> & __ptr64,class <lambda_6992ecaafeb10aed2b74cb1fae11a551> && __ptr64) __ptr64 Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4);
// RVA 0x207ac
/* Library Function - Multiple Matches With Same Base Name public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_46352004c1216016012b18bd6f87e700>,class <lambda_3bd07e1a1191394380780325891bf33f> & __ptr64,class <lambda_334532d3f185bcaa59b5be82d7d22bff> >(class <lambda_46352004c1216016012b18bd6f87e700> && __ptr64,class <lambda_3bd07e1a1191394380780325891bf33f> & __ptr64,class <lambda_334532d3f185bcaa59b5be82d7d22bff> && __ptr64) __ptr64 public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_f2e299630e499de9f9a165e60fcd3db5>,class <lambda_2ae9d31cdba2644fcbeaf08da7c24588> & __ptr64,class <lambda_40d01ff24d0e7b3814fdbdcee8eab3c7> >(class <lambda_f2e299630e499de9f9a165e60fcd3db5> && __ptr64,class <lambda_2ae9d31cdba2644fcbeaf08da7c24588> & __ptr64,class <lambda_40d01ff24d0e7b3814fdbdcee8eab3c7> && __ptr64) __ptr64 Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4);
// RVA 0x2080c
/* Library Function - Single Match void __cdecl construct_ptd_array(struct __acrt_ptd * __ptr64 const) Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void __cdecl construct_ptd_array(__acrt_ptd *param_1);
// RVA 0x208dc
void FUN_1800208dc(__acrt_ptd *param_1);
// RVA 0x208fc
/* Library Function - Single Match void __cdecl destroy_ptd_array(struct __acrt_ptd * __ptr64 const) Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void __cdecl destroy_ptd_array(__acrt_ptd *param_1);
// RVA 0x209f4
__acrt_ptd * FUN_1800209f4(void);
// RVA 0x20aac
/* Library Function - Single Match void __cdecl replace_current_thread_locale_nolock(struct __acrt_ptd * __ptr64 const,struct __crt_locale_data * __ptr64 const) Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void __cdecl replace_current_thread_locale_nolock(__acrt_ptd *param_1,__crt_locale_data *param_2);
// RVA 0x20b14
void FUN_180020b14(void);
// RVA 0x20b64
void FUN_180020b64(void);
// RVA 0x20b80
void FUN_180020b80(void);
// RVA 0x20bc4
__acrt_ptd * FUN_180020bc4(void);
// RVA 0x20c54
__acrt_ptd * FUN_180020c54(undefined8 param_1,longlong param_2);
// RVA 0x20cb0
ulonglong FUN_180020cb0(void);
// RVA 0x20cf4
undefined4 FUN_180020cf4(void);
// RVA 0x20d18
/* Library Function - Single Match public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_410d79af7f07d98d83a3f525b3859a53>,class <lambda_3e16ef9562a7dcce91392c22ab16ea36> & __ptr64,class <lambda_38119f0e861e05405d8a144b9b982f0a> >(class <lambda_410d79af7f07d98d83a3f525b3859a53> && __ptr64,class <lambda_3e16ef9562a7dcce91392c22ab16ea36> & __ptr64,class <lambda_38119f0e861e05405d8a144b9b982f0a> && __ptr64) __ptr64 Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __thiscall __crt_seh_guarded_call<void>:: operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_> (__crt_seh_guarded_call<void> *this,<lambda_410d79af7f07d98d83a3f525b3859a53> *param_1, <lambda_3e16ef9562a7dcce91392c22ab16ea36> *param_2, <lambda_38119f0e861e05405d8a144b9b982f0a> *param_3);
// RVA 0x20d88
undefined4 FUN_180020d88(void);
// RVA 0x20d94
/* Library Function - Single Match __acrt_uninitialize_locale Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_uninitialize_locale(void);
// RVA 0x20dc4
void FUN_180020dc4(void);
// RVA 0x20ec4
void FUN_180020ec4(void);
// RVA 0x20fcc
/* Library Function - Single Match __acrt_initialize_lowio Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ bool __acrt_initialize_lowio(void);
// RVA 0x21008
/* Library Function - Single Match __acrt_uninitialize_lowio Library: Visual Studio 2019 Release */ undefined1 __acrt_uninitialize_lowio(void);
// RVA 0x21048
undefined8 FUN_180021048(void);
// RVA 0x21078
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ /* Library Function - Single Match _isctype_l Library: Visual Studio 2019 Release */ int __cdecl _isctype_l(int _C,int _Type,_locale_t _Locale);
// RVA 0x21180
WCHAR FUN_180021180(WCHAR param_1,longlong *param_2);
// RVA 0x21280
/* Library Function - Single Match _calloc_base Library: Visual Studio 2019 Release */ LPVOID _calloc_base(ulonglong param_1,ulonglong param_2);
// RVA 0x212f8
FARPROC FUN_1800212f8(uint param_1,LPCSTR param_2,uint *param_3,uint *param_4);
// RVA 0x214ac
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ INT_PTR FUN_1800214ac(undefined8 param_1);
// RVA 0x21508
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ INT_PTR FUN_180021508(undefined8 param_1);
// RVA 0x21564
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ INT_PTR FUN_180021564(void);
// RVA 0x215b0
DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback);
// RVA 0x215b8
BOOL __stdcall FlsFree(DWORD dwFlsIndex);
// RVA 0x215c0
PVOID __stdcall FlsGetValue(DWORD dwFlsIndex);
// RVA 0x215c8
void FUN_1800215c8(void);
// RVA 0x215d4
BOOL __stdcall FlsSetValue(DWORD dwFlsIndex,PVOID lpFlsData);
// RVA 0x215dc
BOOL __stdcall InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection,DWORD dwSpinCount,DWORD Flags);
// RVA 0x215e4
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ void FUN_1800215e4(ushort *param_1,uint param_2,LPCWSTR param_3,uint param_4,LPWSTR param_5, int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9);
// RVA 0x216d8
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ void FUN_1800216d8(ushort *param_1,uint param_2);
// RVA 0x2173c
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ INT_PTR FUN_18002173c(uint param_1);
// RVA 0x2178c
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ void FUN_18002178c(void);
// RVA 0x217d0
bool FUN_1800217d0(void);
// RVA 0x21800
bool FUN_180021800(void);
// RVA 0x21844
/* Library Function - Single Match __acrt_uninitialize_winapi_thunks Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ undefined8 __acrt_uninitialize_winapi_thunks(char param_1);
// RVA 0x21888
void FUN_180021888(void);
// RVA 0x218c8
bool FUN_1800218c8(void);
// RVA 0x21900
ulonglong FUN_180021900(undefined8 param_1,int *param_2,undefined8 param_3,int *param_4);
// RVA 0x21948
/* Library Function - Single Match __acrt_get_sigabrt_handler Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_get_sigabrt_handler(void);
// RVA 0x21978
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void FUN_180021978(undefined8 param_1);
// RVA 0x21998
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ undefined8 FUN_180021998(uint param_1);
// RVA 0x21bf4
int FUN_180021bf4(void);
// RVA 0x21ca8
void FUN_180021ca8(undefined8 param_1,longlong *param_2,undefined8 *param_3,longlong *param_4);
// RVA 0x21d44
void FUN_180021d44(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4);
// RVA 0x21e28
/* Library Function - Single Match int __cdecl common_flush_all(bool) Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ int __cdecl common_flush_all(bool param_1);
// RVA 0x21e88
undefined8 FUN_180021e88(int *param_1,longlong *param_2);
// RVA 0x21f14
int FUN_180021f14(int *param_1);
// RVA 0x21fe8
int __cdecl common_flush_all(bool param_1);
// RVA 0x21ff0
/* Library Function - Single Match __acrt_stdio_free_buffer_nolock Library: Visual Studio 2019 Release */ void __acrt_stdio_free_buffer_nolock(undefined8 *param_1);
// RVA 0x22034
/* Library Function - Single Match __acrt_initialize_locks Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ ulonglong __acrt_initialize_locks(void);
// RVA 0x2207c
/* Library Function - Multiple Matches With Different Base Names __acrt_lock __acrt_unlock Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_lock(int param_1);
// RVA 0x22098
/* Library Function - Single Match __acrt_uninitialize_locks Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ undefined8 __acrt_uninitialize_locks(void);
// RVA 0x220d0
/* Library Function - Single Match __acrt_unlock Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_unlock(int param_1);
// RVA 0x220ec
ulonglong FUN_1800220ec(void);
// RVA 0x22108
uint FUN_180022108(void);
// RVA 0x22134
uint FUN_180022134(char *param_1,longlong param_2,undefined8 param_3,uint param_4);
// RVA 0x222d4
uint FUN_1800222d4(short *param_1,longlong param_2,undefined8 param_3,uint param_4);
// RVA 0x22480
ulonglong FUN_180022480(undefined8 *param_1,undefined8 *param_2);
// RVA 0x226bc
undefined8 FUN_1800226bc(longlong param_1,longlong param_2,ulonglong param_3,longlong *param_4);
// RVA 0x22840
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ ulonglong FUN_180022840(uchar *param_1,uchar *param_2,longlong *param_3);
// RVA 0x22ba0
ulonglong thunk_FUN_180022480(undefined8 *param_1,undefined8 *param_2);
// RVA 0x22ba8
undefined4 FUN_180022ba8(short *param_1,longlong param_2,undefined8 param_3,uint param_4);
// RVA 0x22cc4
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ ulonglong FUN_180022cc4(HMODULE param_1,undefined8 param_2,ulonglong param_3);
// RVA 0x22de8
void FUN_180022de8(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4);
// RVA 0x22fb8
/* Library Function - Single Match int __cdecl getSystemCP(int) Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ int __cdecl getSystemCP(int param_1);
// RVA 0x23038
void FUN_180023038(longlong param_1);
// RVA 0x230d0
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ void FUN_1800230d0(longlong param_1);
// RVA 0x232c8
ulonglong FUN_1800232c8(int param_1,char param_2,__acrt_ptd *param_3,__crt_multibyte_data **param_4);
// RVA 0x23538
/* Library Function - Single Match struct __crt_multibyte_data * __ptr64 __cdecl update_thread_multibyte_data_internal(struct __acrt_ptd * __ptr64 const,struct __crt_multibyte_data * __ptr64 * __ptr64 const) Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ __crt_multibyte_data * __cdecl update_thread_multibyte_data_internal(__acrt_ptd *param_1,__crt_multibyte_data **param_2);
// RVA 0x235f0
/* Library Function - Single Match __acrt_initialize_multibyte Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ undefined8 __acrt_initialize_multibyte(void);
// RVA 0x23650
void FUN_180023650(void);
// RVA 0x2366c
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ undefined8 FUN_18002366c(int param_1,longlong param_2);
// RVA 0x23934
undefined8 FUN_180023934(longlong *param_1,uint param_2,uint param_3,byte param_4);
// RVA 0x239a8
void FUN_1800239a8(uint param_1);
// RVA 0x239bc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 FUN_1800239bc(void);
// RVA 0x239e4
void FUN_1800239e4(uint param_1,ulonglong param_2);
// RVA 0x23a74
void FUN_180023a74(uint param_1,uint param_2,undefined8 param_3,undefined4 param_4);
// RVA 0x23b54
LPVOID FUN_180023b54(void);
// RVA 0x23c70
/* Library Function - Single Match _recalloc_base Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ LPVOID _recalloc_base(LPVOID param_1,ulonglong param_2,ulonglong param_3);
// RVA 0x23d30
bool FUN_180023d30(void);
// RVA 0x23d88
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ undefined8 FUN_180023d88(undefined8 *param_1,undefined8 *param_2);
// RVA 0x23e08
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ undefined8 FUN_180023e08(longlong param_1,longlong param_2);
// RVA 0x23e50
undefined8 FUN_180023e50(void);
// RVA 0x23e70
void FUN_180023e70(undefined8 param_1);
// RVA 0x23e80
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */ undefined8 FUN_180023e80(undefined8 param_1);
// RVA 0x23eb0
undefined4 FUN_180023eb0(void);
// RVA 0x23ec0
uint FUN_180023ec0(uint param_1);
// RVA 0x23eec
/* Library Function - Single Match __acrt_add_locale_ref Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_add_locale_ref(longlong param_1);
// RVA 0x23f78
/* Library Function - Single Match __acrt_free_locale Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_free_locale(longlong param_1);
// RVA 0x240f0
/* Library Function - Single Match __acrt_locale_add_lc_time_reference Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ int __acrt_locale_add_lc_time_reference(undefined **param_1);
// RVA 0x24118
/* Library Function - Single Match __acrt_locale_free_lc_time_if_unreferenced Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_locale_free_lc_time_if_unreferenced(undefined **param_1);
// RVA 0x24150
/* Library Function - Single Match __acrt_locale_release_lc_time_reference Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ int __acrt_locale_release_lc_time_reference(undefined **param_1);
// RVA 0x24178
/* Library Function - Single Match __acrt_release_locale_ref Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_release_locale_ref(longlong param_1);
// RVA 0x24220
/* Library Function - Single Match __acrt_update_thread_locale_data Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ undefined ** __acrt_update_thread_locale_data(void);
// RVA 0x24290
/* Library Function - Single Match _updatetlocinfoEx_nolock Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ undefined ** _updatetlocinfoEx_nolock(longlong *param_1,undefined **param_2);
// RVA 0x242f8
bool FUN_1800242f8(char *param_1,char *param_2,int param_3,int param_4,int param_5);
// RVA 0x243c8
undefined4 FUN_1800243c8(char *param_1,ulonglong param_2,int param_3,int *param_4,int param_5,int param_6, longlong *param_7);
// RVA 0x244e0
ulonglong FUN_1800244e0(uint *param_1,uint *param_2);
// RVA 0x2496c
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ undefined8 FUN_18002496c(ulonglong param_1,int param_2,uint param_3,undefined4 *param_4,char *param_5, longlong param_6);
// RVA 0x25bec
/* Library Function - Single Match memcpy_s Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */ errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount);
// RVA 0x25c80
/* Library Function - Single Match fegetround Library: Visual Studio 2019 Release */ void fegetround(void);
// RVA 0x25c94
undefined8 FUN_180025c94(byte *param_1,uint param_2,undefined8 *param_3,longlong param_4);
// RVA 0x25d38
undefined8 FUN_180025d38(undefined8 param_1,undefined8 *param_2);
// RVA 0x25d40
undefined8 FUN_180025d40(undefined8 *param_1,longlong param_2);
// RVA 0x25d54
byte FUN_180025d54(uint param_1);
// RVA 0x25db4
/* Library Function - Single Match __acrt_locale_free_monetary Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_locale_free_monetary(longlong param_1);
// RVA 0x25ec0
/* Library Function - Single Match __acrt_locale_free_numeric Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_locale_free_numeric(longlong *param_1);
// RVA 0x25f2c
void FUN_180025f2c(undefined8 *param_1,longlong param_2);
// RVA 0x25f60
/* Library Function - Single Match __acrt_locale_free_time Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_locale_free_time(undefined8 *param_1);
// RVA 0x26070
/* Library Function - Single Match wcsncmp Library: Visual Studio 2005 Release */ int __cdecl wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount);
// RVA 0x260a4
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ /* WARNING: Function: __chkstk replaced with injection: alloca_probe */ BOOL FUN_1800260a4(longlong *param_1,DWORD param_2,undefined8 param_3,undefined8 param_4, LPWORD param_5,uint param_6,int param_7);
// RVA 0x26234
/* Library Function - Single Match __acrt_lowio_create_handle_array Library: Visual Studio 2019 Release */ undefined8 * __acrt_lowio_create_handle_array(void);
// RVA 0x262dc
/* Library Function - Single Match __acrt_lowio_destroy_handle_array Library: Visual Studio 2019 Release */ void __acrt_lowio_destroy_handle_array(LPCRITICAL_SECTION param_1);
// RVA 0x2632c
/* Library Function - Single Match __acrt_lowio_ensure_fh_exists Library: Visual Studio 2019 Release */ undefined4 __acrt_lowio_ensure_fh_exists(uint param_1);
// RVA 0x263d4
void FUN_1800263d4(uint param_1);
// RVA 0x263fc
void FUN_1800263fc(uint param_1);
// RVA 0x26424
undefined8 FUN_180026424(uint param_1);
// RVA 0x264e0
undefined8 FUN_1800264e0(uint param_1);
// RVA 0x26558
/* Library Function - Single Match __acrt_LCMapStringW Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_LCMapStringW(ushort *param_1,uint param_2,undefined1 (*param_3) [32],uint param_4, LPWSTR param_5,int param_6);
// RVA 0x265e0
undefined4 FUN_1800265e0(ushort *param_1);
// RVA 0x26688
ulonglong FUN_180026688(int *param_1,longlong *param_2);
// RVA 0x26704
ulonglong FUN_180026704(int *param_1,longlong *param_2);
// RVA 0x267ac
ulonglong FUN_1800267ac(int *param_1);
// RVA 0x26844
undefined8 FUN_180026844(undefined8 param_1,uint *param_2,undefined8 *param_3,uint *param_4);
// RVA 0x268d0
/* Library Function - Single Match _commit Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ int __cdecl _commit(int _FileHandle);
// RVA 0x26964
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ DWORD * FUN_180026964(DWORD *param_1,uint param_2,byte *param_3,ulonglong param_4,longlong *param_5);
// RVA 0x26df8
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ /* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ DWORD * FUN_180026df8(DWORD *param_1,uint param_2,char *param_3,ulonglong param_4);
// RVA 0x26f00
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ /* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ DWORD * FUN_180026f00(DWORD *param_1,uint param_2,short *param_3,ulonglong param_4);
// RVA 0x2701c
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ /* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ DWORD * FUN_18002701c(DWORD *param_1,uint param_2,short *param_3,uint param_4);
// RVA 0x27190
int FUN_180027190(uint param_1,byte *param_2,uint param_3,longlong *param_4);
// RVA 0x272b0
int FUN_1800272b0(uint param_1,byte *param_2,uint param_3,longlong *param_4);
// RVA 0x275e0
longlong FUN_1800275e0(uint param_1,LARGE_INTEGER param_2,DWORD param_3,longlong param_4);
// RVA 0x27690
longlong thunk_FUN_1800275e0(uint param_1,LARGE_INTEGER param_2,DWORD param_3,longlong param_4);
// RVA 0x276a0
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ void FUN_1800276a0(undefined1 *param_1,ulonglong param_2,ulonglong param_3,undefined *param_4);
// RVA 0x27a40
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ byte * FUN_180027a40(byte *param_1,byte *param_2);
// RVA 0x27ae0
/* WARNING: Removing unreachable block (ram,0x000180027d7c) */ /* WARNING: Removing unreachable block (ram,0x000180027d75) */ /* WARNING: Removing unreachable block (ram,0x000180027d6e) */ /* WARNING: Removing unreachable block (ram,0x000180027d67) */ /* WARNING: Removing unreachable block (ram,0x000180027d60) */ /* WARNING: Removing unreachable block (ram,0x000180027d59) */ /* WARNING: Removing unreachable block (ram,0x000180027d52) */ /* WARNING: Removing unreachable block (ram,0x000180027d4b) */ /* WARNING: Removing unreachable block (ram,0x000180027d44) */ /* WARNING: Removing unreachable block (ram,0x000180027d3d) */ /* WARNING: Removing unreachable block (ram,0x000180027d36) */ /* WARNING: Removing unreachable block (ram,0x000180027d2f) */ /* WARNING: Removing unreachable block (ram,0x000180027d28) */ /* WARNING: Removing unreachable block (ram,0x000180027d21) */ /* WARNING: Removing unreachable block (ram,0x000180027d1a) */ /* WARNING: Removing unreachable block (ram,0x000180027bdd) */ /* WARNING: Removing unreachable block (ram,0x000180027bec) */ /* WARNING: Removing unreachable block (ram,0x000180027bfb) */ /* WARNING: Removing unreachable block (ram,0x000180027c0a) */ /* WARNING: Removing unreachable block (ram,0x000180027c19) */ /* WARNING: Removing unreachable block (ram,0x000180027c25) */ /* WARNING: Removing unreachable block (ram,0x000180027c31) */ /* WARNING: Removing unreachable block (ram,0x000180027c3d) */ /* WARNING: Removing unreachable block (ram,0x000180027c49) */ /* WARNING: Removing unreachable block (ram,0x000180027c55) */ /* WARNING: Removing unreachable block (ram,0x000180027c61) */ /* WARNING: Removing unreachable block (ram,0x000180027c6d) */ /* WARNING: Removing unreachable block (ram,0x000180027c79) */ /* WARNING: Removing unreachable block (ram,0x000180027c85) */ /* WARNING: Removing unreachable block (ram,0x000180027c91) */ byte * FUN_180027ae0(byte *param_1,byte *param_2);
// RVA 0x27e98
void FUN_180027e98(uchar *param_1,uchar *param_2);
// RVA 0x27ea0
/* Library Function - Single Match _mbsdec_l Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ uchar * __cdecl _mbsdec_l(uchar *_Start,uchar *_Pos,_locale_t _Locale);
// RVA 0x27f34
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ /* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ ulonglong FUN_180027f34(longlong *param_1,ushort *param_2,uint param_3,char *param_4,int param_5, undefined8 param_6,int param_7,uint param_8,int param_9);
// RVA 0x28268
/* Library Function - Single Match __acrt_LCMapStringA Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ void __acrt_LCMapStringA(longlong *param_1,ushort *param_2,uint param_3,char *param_4,int param_5, undefined8 param_6,int param_7,uint param_8,int param_9);
// RVA 0x28300
uint FUN_180028300(void);
// RVA 0x28320
/* Library Function - Single Match _msize_base Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ undefined8 _msize_base(longlong param_1);
// RVA 0x28370
/* Library Function - Single Match _realloc_base Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */ LPVOID _realloc_base(LPVOID param_1,ulonglong param_2);
// RVA 0x283f0
undefined8 FUN_1800283f0(uint *param_1,uint param_2,uint param_3);
// RVA 0x28460
undefined8 FUN_180028460(uint *param_1);
// RVA 0x28480
bool FUN_180028480(uint *param_1);
// RVA 0x284f0
undefined8 FUN_1800284f0(ulonglong *param_1);
// RVA 0x28550
double FUN_180028550(void);
// RVA 0x28620
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ double FUN_180028620(void);
// RVA 0x28bd0
uint FUN_180028bd0(uint param_1);
// RVA 0x28be0
uint FUN_180028be0(void);
// RVA 0x28cc0
uint FUN_180028cc0(void);
// RVA 0x28d20
void FUN_180028d20(uint param_1);
// RVA 0x28e50
void FUN_180028e50(uint param_1);
// RVA 0x28ec4
undefined4 FUN_180028ec4(void);
// RVA 0x28ecc
ulonglong FUN_180028ecc(undefined8 param_1,uint *param_2,undefined8 *param_3,uint *param_4);
// RVA 0x28f44
ulonglong FUN_180028f44(uint param_1,longlong *param_2);
// RVA 0x29008
undefined8 FUN_180029008(uint param_1,longlong param_2);
// RVA 0x290d8
undefined4 FUN_1800290d8(undefined8 *param_1);
// RVA 0x290f4
undefined2 FUN_1800290f4(undefined2 param_1);
// RVA 0x29134
void FUN_180029134(void);
// RVA 0x29150
/* Library Function - Single Match __strncnt Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */ size_t __cdecl __strncnt(char *_String,size_t _Cnt);
// RVA 0x29170
uint FUN_180029170(void);
// RVA 0x291e0
uint thunk_FUN_1800291f0(uint param_1,uint param_2);
// RVA 0x291f0
uint FUN_1800291f0(uint param_1,uint param_2);
// RVA 0x29490
uint FUN_180029490(uint param_1,ulonglong *param_2);
// RVA 0x295a0
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ undefined8 FUN_1800295a0(undefined8 param_1,int param_2,undefined8 param_3,int param_4,uint param_5, undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9);
// RVA 0x296e0
ulonglong FUN_1800296e0(ulonglong param_1);
// RVA 0x29710
/* WARNING: Removing unreachable block (ram,0x000180029790) */ /* WARNING: Removing unreachable block (ram,0x000180029782) */ /* WARNING: Removing unreachable block (ram,0x000180029727) */ undefined8 FUN_180029710(void);
// RVA 0x297d0
void FUN_1800297d0(undefined8 param_1,undefined8 param_2,int param_3);
// RVA 0x297f0
undefined8 FUN_1800297f0(undefined8 param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5);
// RVA 0x2988c
/* Library Function - Single Match __dcrt_lowio_ensure_console_output_initialized Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release */ bool __dcrt_lowio_ensure_console_output_initialized(void);
// RVA 0x298e0
void FUN_1800298e0(void);
// RVA 0x298fc
/* Library Function - Single Match __dcrt_write_console Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release */ BOOL __dcrt_write_console(void *param_1,DWORD param_2,LPDWORD param_3);
// RVA 0x299c0
uint FUN_1800299c0(void);
// RVA 0x299e0
uint FUN_1800299e0(uint param_1,uint param_2);
// RVA 0x29a60
undefined4 FUN_180029a60(void);
// RVA 0x29a70
void FUN_180029a70(undefined4 param_1);
// RVA 0x29a80
void FUN_180029a80(uint param_1);
// RVA 0x29aa0
uint FUN_180029aa0(void);
// RVA 0x29ab0
void FUN_180029ab0(uint *param_1,ulonglong *param_2,ulonglong param_3,int param_4,uint *param_5, uint *param_6);
// RVA 0x29ae0
void FUN_180029ae0(uint *param_1,ulonglong *param_2,ulonglong param_3,int param_4,uint *param_5, uint *param_6,int param_7);
// RVA 0x29df0
void FUN_180029df0(int param_1);
// RVA 0x29e30
longlong FUN_180029e30(longlong param_1,ulonglong param_2);
// RVA 0x29e80
ulonglong FUN_180029e80(longlong param_1);
// RVA 0x29ed0
bool FUN_180029ed0(short *param_1);
// RVA 0x29f00
undefined8 FUN_180029f00(PEXCEPTION_RECORD param_1,PVOID param_2,longlong param_3,longlong *param_4);
// RVA 0x29f80
undefined8 FUN_180029f80(int *param_1,longlong param_2,ULONG_PTR param_3,ulonglong *param_4);
// RVA 0x2a000
/* WARNING: This is an inlined function */ /* Library Function - Single Match __chkstk Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */ void __chkstk(void);
// RVA 0x2a050
void FUN_18002a050(PEXCEPTION_RECORD param_1,PVOID param_2,longlong param_3,longlong *param_4);
// RVA 0x2a0b0
/* WARNING: This is an inlined function */ void _guard_dispatch_icall(void);
// RVA 0x2a0d0
/* WARNING: This is an inlined function */ void _guard_dispatch_icall(void);
// RVA 0x2a0f0
/* WARNING: This is an inlined function */ void _guard_dispatch_icall(void);
// RVA 0x2a120
/* Library Function - Single Match memcmp Library: Visual Studio */ int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size);
// RVA 0x2a210
void FUN_18002a210(undefined1 *param_1,undefined1 *param_2,longlong param_3);
// RVA 0x2a220
void FUN_18002a220(undefined8 *param_1,undefined8 *param_2,ulonglong param_3);
// RVA 0x2a8c0
undefined8 FUN_18002a8c0(undefined1 *param_1,undefined1 param_2,longlong param_3,undefined8 param_4);
// RVA 0x2a8d0
undefined1 (*) [32] FUN_18002a8d0(undefined1 (*param_1) [32],byte param_2,ulonglong param_3);
// RVA 0x2ac70
/* Library Function - Single Match strncmp Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */ int __cdecl strncmp(char *_Str1,char *_Str2,size_t _MaxCount);
// RVA 0x2ad00
/* Library Function - Single Match strcmp Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */ int __cdecl strcmp(char *_Str1,char *_Str2);
// RVA 0x2ad80
/* Library Function - Single Match strlen Library: Visual Studio */ size_t __cdecl strlen(char *_Str);
// RVA 0x2ae60
bool FUN_18002ae60(undefined8 *param_1);
// RVA 0x2ae80
void FUN_18002ae80(undefined8 param_1,longlong param_2);
// RVA 0x2aea0
void FUN_18002aea0(undefined8 param_1,longlong param_2);
// RVA 0x2aeba
void FUN_18002aeba(void);
// RVA 0x2aed0
void FUN_18002aed0(undefined8 *param_1,longlong param_2);
// RVA 0x2af10
undefined4 FUN_18002af10(undefined8 param_1,longlong param_2);
// RVA 0x2afc0
undefined4 FUN_18002afc0(undefined8 param_1,longlong param_2);
// RVA 0x2b080
undefined4 FUN_18002b080(undefined8 param_1,longlong param_2);
// RVA 0x2b120
void FUN_18002b120(void);
// RVA 0x2b140
void FUN_18002b140(undefined8 *param_1,longlong param_2);
// RVA 0x2b161
void FUN_18002b161(undefined8 param_1,longlong param_2);
// RVA 0x2b1f0
void FUN_18002b1f0(_EXCEPTION_POINTERS *param_1,longlong param_2);
// RVA 0x2b218
void FUN_18002b218(undefined8 param_1,longlong param_2);
// RVA 0x2b2b0
void FUN_18002b2b0(undefined8 *param_1);
// RVA 0x2b2c6
void FUN_18002b2c6(void);
// RVA 0x2b2f0
void FUN_18002b2f0(undefined8 *param_1);
// RVA 0x2b306
void FUN_18002b306(void);
// RVA 0x2b329
void FUN_18002b329(undefined8 *param_1);
// RVA 0x2b350
void FUN_18002b350(void);
// RVA 0x2b366
void FUN_18002b366(void);
// RVA 0x2b37c
void FUN_18002b37c(undefined8 param_1,longlong param_2);
// RVA 0x2b396
undefined4 FUN_18002b396(undefined8 *param_1,longlong param_2);
// RVA 0x2b3c3
void FUN_18002b3c3(undefined8 param_1,longlong param_2);
// RVA 0x2b3dd
void FUN_18002b3dd(void);
// RVA 0x2b3f6
void FUN_18002b3f6(undefined8 param_1,longlong param_2);
// RVA 0x2b417
void FUN_18002b417(void);
// RVA 0x2b430
void FUN_18002b430(undefined8 param_1,longlong param_2);
// RVA 0x2b44b
void FUN_18002b44b(undefined8 param_1,longlong param_2);
// RVA 0x2b468
void FUN_18002b468(undefined8 param_1,longlong param_2);
// RVA 0x2b482
void FUN_18002b482(void);
// RVA 0x2b49b
void FUN_18002b49b(void);
// RVA 0x2b4b4
void FUN_18002b4b4(undefined8 param_1,longlong param_2);
// RVA 0x2b4cc
void FUN_18002b4cc(undefined8 param_1,longlong param_2);
// RVA 0x2b4e6
void FUN_18002b4e6(undefined8 param_1,longlong param_2);
// RVA 0x2b500
/* Library Function - Single Match _ctrlfp$filt$0 Library: Visual Studio 2005 Release */ undefined8 _ctrlfp_filt_0(undefined8 *param_1);
// RVA 0x2b530
undefined8 FUN_18002b530(undefined8 *param_1,longlong param_2);
// RVA 0x2b560
bool FUN_18002b560(undefined8 *param_1);
// RVA 0x2b580
void FUN_18002b580(void);
// RVA 0x2b600
void FUN_18002b600(void);
// RVA 0x2b670
void FUN_18002b670(undefined8 param_1,undefined8 param_2,ulonglong param_3);
// RVA 0x2b6f0
void FUN_18002b6f0(void);
// RVA 0x2b790
void FUN_18002b790(void);
// RVA 0x2b810
void FUN_18002b810(void);
// RVA 0x2b890
void FUN_18002b890(void);
// RVA 0x2b900
void FUN_18002b900(void);
// RVA 0x2b970
void FUN_18002b970(void);
// RVA 0x2b9e0
void FUN_18002b9e0(void);
// RVA 0x2ba50
void FUN_18002ba50(void);
// RVA 0x2bac0
void FUN_18002bac0(void);
// RVA 0x2bb30
/* WARNING: Control flow encountered bad instruction data */ void FUN_18002bb30(void);
