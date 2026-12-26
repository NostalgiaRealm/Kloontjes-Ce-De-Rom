
/* ==== FUN_100148a0 @ 100148a0 ==== 
 * signature: undefined4 __stdcall FUN_100148a0(undefined4 param_1, int param_2)
 * body: 100148a0-100149ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100148a0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10030f54 = GetVersion();
    if (DAT_10030c04 == 0) {
      if (((char)DAT_10030f54 == '\x03') && ((DAT_10030f54 & 0x80000000) != 0)) {
        FUN_100179c0(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_100179c0(1);
        }
      }
    }
    FUN_10016f40();
    _DAT_10030f60 = DAT_10030f54 >> 8 & 0xff;
    _DAT_10030f5c = DAT_10030f54 & 0xff;
    DAT_10030bf0 = DAT_10030bf0 + 1;
    DAT_10030f54 = DAT_10030f54 >> 0x10;
    _DAT_10030f58 = _DAT_10030f5c * 0x100 + _DAT_10030f60;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10016f60();
      return 0;
    }
    DAT_10033d80 = GetCommandLineA();
    DAT_10030bf4 = FUN_10017820();
    if ((DAT_10033d80 != (LPSTR)0x0) && (DAT_10030bf4 != (LPSTR)0x0)) {
      FUN_10016f70();
      ___initmbctable();
      __setargv();
      FUN_100171b0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10016f60();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10030bf0) {
    DAT_10030bf0 = DAT_10030bf0 + -1;
    if (DAT_10030f8c == 0) {
      FUN_10016e30();
    }
    __ioterm();
    __mtterm();
    FUN_10016f60();
    return 1;
  }
  return 0;
}


