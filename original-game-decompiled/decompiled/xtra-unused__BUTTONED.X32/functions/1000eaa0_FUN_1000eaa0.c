
/* ==== FUN_1000eaa0 @ 1000eaa0 ==== 
 * signature: undefined4 __stdcall FUN_1000eaa0(undefined4 param_1, int param_2)
 * body: 1000eaa0-1000ebec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000eaa0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10024d74 = GetVersion();
    if (DAT_10024d6c == 0) {
      if (((char)DAT_10024d74 == '\x03') && ((DAT_10024d74 & 0x80000000) != 0)) {
        FUN_100116f0(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_100116f0(1);
        }
      }
    }
    FUN_100108a0();
    _DAT_10024d80 = DAT_10024d74 >> 8 & 0xff;
    _DAT_10024d7c = DAT_10024d74 & 0xff;
    DAT_10024d58 = DAT_10024d58 + 1;
    DAT_10024d74 = DAT_10024d74 >> 0x10;
    _DAT_10024d78 = _DAT_10024d7c * 0x100 + _DAT_10024d80;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_100108c0();
      return 0;
    }
    DAT_10029bb0 = GetCommandLineA();
    DAT_10024d5c = FUN_10011550();
    if ((DAT_10029bb0 != (LPSTR)0x0) && (DAT_10024d5c != (LPSTR)0x0)) {
      FUN_10010fc0();
      ___initmbctable();
      __setargv();
      FUN_10011200();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_100108c0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10024d58) {
    DAT_10024d58 = DAT_10024d58 + -1;
    if (DAT_10024dac == 0) {
      FUN_1000ed70();
    }
    __ioterm();
    __mtterm();
    FUN_100108c0();
    return 1;
  }
  return 0;
}


