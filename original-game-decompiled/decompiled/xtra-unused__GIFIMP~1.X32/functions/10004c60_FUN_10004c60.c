
/* ==== FUN_10004c60 @ 10004c60 ==== 
 * signature: undefined4 __stdcall FUN_10004c60(undefined4 param_1, int param_2)
 * body: 10004c60-10004d7d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10004c60(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000f418 = GetVersion();
    if (DAT_1000f3e4 == 0) {
      if (((char)DAT_1000f418 == '\x03') && ((DAT_1000f418 & 0x80000000) != 0)) {
        FUN_10006b70(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10006b70(1);
        }
      }
    }
    FUN_10006160();
    _DAT_1000f424 = DAT_1000f418 >> 8 & 0xff;
    _DAT_1000f420 = DAT_1000f418 & 0xff;
    DAT_1000f3d0 = DAT_1000f3d0 + 1;
    DAT_1000f418 = DAT_1000f418 >> 0x10;
    _DAT_1000f41c = _DAT_1000f420 * 0x100 + _DAT_1000f424;
    DAT_1001147c = GetCommandLineA();
    DAT_1000f3d4 = FUN_100069d0();
    if ((DAT_1001147c == (LPSTR)0x0) || (DAT_1000f3d4 == (LPSTR)0x0)) {
      FUN_10006180();
      return 0;
    }
    FUN_10006190();
    ___initmbctable();
    __setargv();
    FUN_100063a0();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_1000f3d0) {
      DAT_1000f3d0 = DAT_1000f3d0 + -1;
      if (DAT_1000f450 == 0) {
        FUN_10005120();
      }
      FUN_10006370();
      FUN_10006180();
      return 1;
    }
    return 0;
  }
  return 1;
}


