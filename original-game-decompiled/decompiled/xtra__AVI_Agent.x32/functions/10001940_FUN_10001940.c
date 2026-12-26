
/* ==== FUN_10001940 @ 10001940 ==== 
 * signature: undefined4 __stdcall FUN_10001940(undefined4 param_1, int param_2)
 * body: 10001940-10001a8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001940(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100051ac = GetVersion();
    if (DAT_100050e4 == 0) {
      if (((char)DAT_100051ac == '\x03') && ((DAT_100051ac & 0x80000000) != 0)) {
        FUN_10002b60(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10002b60(1);
        }
      }
    }
    FUN_100020e0();
    _DAT_100051b8 = DAT_100051ac >> 8 & 0xff;
    _DAT_100051b4 = DAT_100051ac & 0xff;
    DAT_100050d0 = DAT_100050d0 + 1;
    DAT_100051ac = DAT_100051ac >> 0x10;
    _DAT_100051b0 = _DAT_100051b4 * 0x100 + _DAT_100051b8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10002100();
      return 0;
    }
    DAT_10006c14 = GetCommandLineA();
    DAT_100050d4 = FUN_100029c0();
    if ((DAT_10006c14 != (LPSTR)0x0) && (DAT_100050d4 != (LPSTR)0x0)) {
      FUN_10002110();
      ___initmbctable();
      __setargv();
      FUN_10002350();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10002100();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100050d0) {
    DAT_100050d0 = DAT_100050d0 + -1;
    if (DAT_100051e4 == 0) {
      FUN_10001e00();
    }
    __ioterm();
    __mtterm();
    FUN_10002100();
    return 1;
  }
  return 0;
}


