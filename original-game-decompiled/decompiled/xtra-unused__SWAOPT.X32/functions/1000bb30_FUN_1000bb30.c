
/* ==== FUN_1000bb30 @ 1000bb30 ==== 
 * signature: undefined4 __stdcall FUN_1000bb30(undefined4 param_1, int param_2)
 * body: 1000bb30-1000bc7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000bb30(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10018f3c = GetVersion();
    if (DAT_10018e34 == 0) {
      if (((char)DAT_10018f3c == '\x03') && ((DAT_10018f3c & 0x80000000) != 0)) {
        FUN_1000ee00(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000ee00(1);
        }
      }
    }
    FUN_1000e380();
    _DAT_10018f48 = DAT_10018f3c >> 8 & 0xff;
    _DAT_10018f44 = DAT_10018f3c & 0xff;
    DAT_10018e20 = DAT_10018e20 + 1;
    DAT_10018f3c = DAT_10018f3c >> 0x10;
    _DAT_10018f40 = _DAT_10018f44 * 0x100 + _DAT_10018f48;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_1000e3a0();
      return 0;
    }
    DAT_1001bbd0 = GetCommandLineA();
    DAT_10018e24 = FUN_1000ec60();
    if ((DAT_1001bbd0 != (LPSTR)0x0) && (DAT_10018e24 != (LPSTR)0x0)) {
      FUN_1000e3b0();
      ___initmbctable();
      __setargv();
      FUN_1000e5f0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_1000e3a0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10018e20) {
    DAT_10018e20 = DAT_10018e20 + -1;
    if (DAT_10018f74 == 0) {
      FUN_1000e270();
    }
    __ioterm();
    __mtterm();
    FUN_1000e3a0();
    return 1;
  }
  return 0;
}


