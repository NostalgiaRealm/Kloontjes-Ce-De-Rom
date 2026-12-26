
/* ==== FUN_10019530 @ 10019530 ==== 
 * signature: undefined4 __stdcall FUN_10019530(undefined4 param_1, int param_2)
 * body: 10019530-1001964d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10019530(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1002b298 = GetVersion();
    if (DAT_1002b234 == 0) {
      if (((char)DAT_1002b298 == '\x03') && ((DAT_1002b298 & 0x80000000) != 0)) {
        FUN_1001c640(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1001c640(1);
        }
      }
    }
    FUN_1001bc30();
    _DAT_1002b2a4 = DAT_1002b298 >> 8 & 0xff;
    _DAT_1002b2a0 = DAT_1002b298 & 0xff;
    DAT_1002b220 = DAT_1002b220 + 1;
    DAT_1002b298 = DAT_1002b298 >> 0x10;
    _DAT_1002b29c = _DAT_1002b2a0 * 0x100 + _DAT_1002b2a4;
    DAT_1002d1f0 = GetCommandLineA();
    DAT_1002b224 = FUN_1001c4a0();
    if ((DAT_1002d1f0 == (LPSTR)0x0) || (DAT_1002b224 == (LPSTR)0x0)) {
      FUN_1001bc50();
      return 0;
    }
    FUN_1001bc60();
    ___initmbctable();
    __setargv();
    FUN_1001be70();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_1002b220) {
      DAT_1002b220 = DAT_1002b220 + -1;
      if (DAT_1002b2d0 == 0) {
        FUN_1001b750();
      }
      FUN_1001be40();
      FUN_1001bc50();
      return 1;
    }
    return 0;
  }
  return 1;
}


