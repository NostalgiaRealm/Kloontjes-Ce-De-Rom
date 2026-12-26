
/* ==== FUN_100077f0 @ 100077f0 ==== 
 * signature: undefined4 __stdcall FUN_100077f0(undefined4 param_1, int param_2)
 * body: 100077f0-1000793c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100077f0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1001628c = GetVersion();
    if (DAT_10015e14 == 0) {
      if (((char)DAT_1001628c == '\x03') && ((DAT_1001628c & 0x80000000) != 0)) {
        FUN_10009dd0(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10009dd0(1);
        }
      }
    }
    FUN_10009110();
    _DAT_10016298 = DAT_1001628c >> 8 & 0xff;
    _DAT_10016294 = DAT_1001628c & 0xff;
    DAT_10015e00 = DAT_10015e00 + 1;
    DAT_1001628c = DAT_1001628c >> 0x10;
    _DAT_10016290 = _DAT_10016294 * 0x100 + _DAT_10016298;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10009130();
      return 0;
    }
    DAT_10019218 = GetCommandLineA();
    DAT_10015e04 = FUN_10009c00();
    if ((DAT_10019218 != (LPSTR)0x0) && (DAT_10015e04 != (LPSTR)0x0)) {
      FUN_10009140();
      ___initmbctable();
      __setargv();
      FUN_10009380();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10009130();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10015e00) {
    DAT_10015e00 = DAT_10015e00 + -1;
    if (DAT_100162c4 == 0) {
      FUN_10008e00();
    }
    __ioterm();
    __mtterm();
    FUN_10009130();
    return 1;
  }
  return 0;
}


