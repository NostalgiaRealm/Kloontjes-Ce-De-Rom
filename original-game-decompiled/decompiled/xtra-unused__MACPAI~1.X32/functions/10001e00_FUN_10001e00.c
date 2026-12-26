
/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: undefined4 __stdcall FUN_10001e00(undefined4 param_1, int param_2)
 * body: 10001e00-10001f4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001e00(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100051bc = GetVersion();
    if (DAT_100050f4 == 0) {
      if (((char)DAT_100051bc == '\x03') && ((DAT_100051bc & 0x80000000) != 0)) {
        FUN_10003020(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10003020(1);
        }
      }
    }
    FUN_100025a0();
    _DAT_100051c8 = DAT_100051bc >> 8 & 0xff;
    _DAT_100051c4 = DAT_100051bc & 0xff;
    DAT_100050e0 = DAT_100050e0 + 1;
    DAT_100051bc = DAT_100051bc >> 0x10;
    _DAT_100051c0 = _DAT_100051c4 * 0x100 + _DAT_100051c8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_100025c0();
      return 0;
    }
    DAT_10006c24 = GetCommandLineA();
    DAT_100050e4 = FUN_10002e80();
    if ((DAT_10006c24 != (LPSTR)0x0) && (DAT_100050e4 != (LPSTR)0x0)) {
      FUN_100025d0();
      ___initmbctable();
      __setargv();
      FUN_10002810();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_100025c0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100050e0) {
    DAT_100050e0 = DAT_100050e0 + -1;
    if (DAT_100051f4 == 0) {
      FUN_100022c0();
    }
    __ioterm();
    __mtterm();
    FUN_100025c0();
    return 1;
  }
  return 0;
}


