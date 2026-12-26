
/* ==== FUN_10005040 @ 10005040 ==== 
 * signature: undefined4 __stdcall FUN_10005040(undefined4 param_1, int param_2)
 * body: 10005040-1000518c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10005040(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10019a94 = GetVersion();
    if (DAT_10019a84 == 0) {
      if (((char)DAT_10019a94 == '\x03') && ((DAT_10019a94 & 0x80000000) != 0)) {
        FUN_10007500(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10007500(1);
        }
      }
    }
    FUN_10006da0();
    _DAT_10019aa0 = DAT_10019a94 >> 8 & 0xff;
    _DAT_10019a9c = DAT_10019a94 & 0xff;
    DAT_10019a70 = DAT_10019a70 + 1;
    DAT_10019a94 = DAT_10019a94 >> 0x10;
    _DAT_10019a98 = _DAT_10019a9c * 0x100 + _DAT_10019aa0;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10006dc0();
      return 0;
    }
    DAT_1001e4c4 = GetCommandLineA();
    DAT_10019a74 = FUN_10007360();
    if ((DAT_1001e4c4 != (LPSTR)0x0) && (DAT_10019a74 != (LPSTR)0x0)) {
      FUN_10006dd0();
      ___initmbctable();
      __setargv();
      FUN_10007010();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10006dc0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10019a70) {
    DAT_10019a70 = DAT_10019a70 + -1;
    if (DAT_10019acc == 0) {
      FUN_10005410();
    }
    __ioterm();
    __mtterm();
    FUN_10006dc0();
    return 1;
  }
  return 0;
}


