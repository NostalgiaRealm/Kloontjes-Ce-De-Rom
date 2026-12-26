
/* ==== FUN_1000ee20 @ 1000ee20 ==== 
 * signature: undefined4 __stdcall FUN_1000ee20(undefined4 param_1, int param_2)
 * body: 1000ee20-1000ef3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000ee20(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1001523c = GetVersion();
    if (DAT_100151f8 == 0) {
      if (((char)DAT_1001523c == '\x03') && ((DAT_1001523c & 0x80000000) != 0)) {
        FUN_1000fd90(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000fd90(1);
        }
      }
    }
    FUN_1000f0e0();
    _DAT_10015248 = DAT_1001523c >> 8 & 0xff;
    _DAT_10015244 = DAT_1001523c & 0xff;
    DAT_100151e4 = DAT_100151e4 + 1;
    DAT_1001523c = DAT_1001523c >> 0x10;
    _DAT_10015240 = _DAT_10015244 * 0x100 + _DAT_10015248;
    DAT_10015dd0 = GetCommandLineA();
    DAT_100151e8 = FUN_1000fbf0();
    if ((DAT_10015dd0 == (LPSTR)0x0) || (DAT_100151e8 == (LPSTR)0x0)) {
      FUN_1000f100();
      return 0;
    }
    FUN_1000f3b0();
    ___initmbctable();
    __setargv();
    FUN_1000f5c0();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_100151e4) {
      DAT_100151e4 = DAT_100151e4 + -1;
      if (DAT_10015274 == 0) {
        FUN_1000f2d0();
      }
      FUN_1000f590();
      FUN_1000f100();
      return 1;
    }
    return 0;
  }
  return 1;
}


