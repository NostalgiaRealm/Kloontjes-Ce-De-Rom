
/* ==== FUN_10033710 @ 10033710 ==== 
 * signature: undefined4 __stdcall FUN_10033710(undefined4 param_1, int param_2)
 * body: 10033710-1003385c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10033710(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10043d64 = GetVersion();
    if (DAT_10043768 == 0) {
      if (((char)DAT_10043d64 == '\x03') && ((DAT_10043d64 & 0x80000000) != 0)) {
        FUN_10038b20(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10038b20(1);
        }
      }
    }
    FUN_10037400();
    _DAT_10043d70 = DAT_10043d64 >> 8 & 0xff;
    _DAT_10043d6c = DAT_10043d64 & 0xff;
    DAT_10043754 = DAT_10043754 + 1;
    DAT_10043d64 = DAT_10043d64 >> 0x10;
    _DAT_10043d68 = _DAT_10043d6c * 0x100 + _DAT_10043d70;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10037420();
      return 0;
    }
    DAT_10046dc4 = GetCommandLineA();
    DAT_10043758 = FUN_10038980();
    if ((DAT_10046dc4 != (LPSTR)0x0) && (DAT_10043758 != (LPSTR)0x0)) {
      FUN_100360e0();
      ___initmbctable();
      __setargv();
      FUN_10038310();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10037420();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10043754) {
    DAT_10043754 = DAT_10043754 + -1;
    if (DAT_10043d9c == 0) {
      FUN_10038200();
    }
    __ioterm();
    __mtterm();
    FUN_10037420();
    return 1;
  }
  return 0;
}


