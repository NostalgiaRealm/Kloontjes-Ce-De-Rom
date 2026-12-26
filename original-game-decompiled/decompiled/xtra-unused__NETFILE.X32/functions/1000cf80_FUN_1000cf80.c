
/* ==== FUN_1000cf80 @ 1000cf80 ==== 
 * signature: undefined4 __stdcall FUN_1000cf80(undefined4 param_1, int param_2)
 * body: 1000cf80-1000d0cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000cf80(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1001b350 = GetVersion();
    if (DAT_1001ad74 == 0) {
      if (((char)DAT_1001b350 == '\x03') && ((DAT_1001b350 & 0x80000000) != 0)) {
        FUN_1000f490(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000f490(1);
        }
      }
    }
    FUN_1000e7d0();
    _DAT_1001b35c = DAT_1001b350 >> 8 & 0xff;
    _DAT_1001b358 = DAT_1001b350 & 0xff;
    DAT_1001ad60 = DAT_1001ad60 + 1;
    DAT_1001b350 = DAT_1001b350 >> 0x10;
    _DAT_1001b354 = _DAT_1001b358 * 0x100 + _DAT_1001b35c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_1000e7f0();
      return 0;
    }
    DAT_1001e498 = GetCommandLineA();
    DAT_1001ad64 = FUN_1000f2c0();
    if ((DAT_1001e498 != (LPSTR)0x0) && (DAT_1001ad64 != (LPSTR)0x0)) {
      FUN_1000e800();
      ___initmbctable();
      __setargv();
      FUN_1000ea40();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_1000e7f0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_1001ad60) {
    DAT_1001ad60 = DAT_1001ad60 + -1;
    if (DAT_1001b388 == 0) {
      FUN_1000e4c0();
    }
    __ioterm();
    __mtterm();
    FUN_1000e7f0();
    return 1;
  }
  return 0;
}


