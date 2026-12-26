
/* ==== thunk_FUN_10006800 @ 10001060 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006800(void)
 * body: 10001060-10001064
 * thunk to: FUN_10006800
 */

undefined4 thunk_FUN_10006800(void)

{
  DWORD DVar1;
  CHAR aCStack_108 [264];
  
  if (DAT_100193f4 == 0) {
    return 1;
  }
  DVar1 = GetModuleFileNameA(DAT_10019404,aCStack_108,0x104);
  if (DVar1 != 0) {
    FUN_1000ac68();
  }
  FUN_1000ad46();
  FUN_1000b550();
  if (DAT_1001e000 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_1001e000);
    DAT_1001e000 = (HHOOK)0x0;
  }
  if (DAT_10019400 != 0) {
    UnregisterClassA(PTR_s_cqtvrobject_100193fc,DAT_10019404);
    DAT_10019400 = 0;
  }
  DAT_100193f4 = 0;
  return 1;
}


