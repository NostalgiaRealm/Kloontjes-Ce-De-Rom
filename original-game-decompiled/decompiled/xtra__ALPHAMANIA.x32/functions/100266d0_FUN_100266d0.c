
/* ==== FUN_100266d0 @ 100266d0 ==== 
 * signature: undefined4 __stdcall FUN_100266d0(undefined4 param_1, int param_2)
 * body: 100266d0-1002681c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100266d0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10035f78 = GetVersion();
    if (DAT_10035814 == 0) {
      if (((char)DAT_10035f78 == '\x03') && ((DAT_10035f78 & 0x80000000) != 0)) {
        FUN_1002b990(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1002b990(1);
        }
      }
    }
    FUN_1002a940();
    _DAT_10035f84 = DAT_10035f78 >> 8 & 0xff;
    _DAT_10035f80 = DAT_10035f78 & 0xff;
    DAT_10035800 = DAT_10035800 + 1;
    DAT_10035f78 = DAT_10035f78 >> 0x10;
    _DAT_10035f7c = _DAT_10035f80 * 0x100 + _DAT_10035f84;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_1002a960();
      return 0;
    }
    DAT_10038bd4 = GetCommandLineA();
    DAT_10035804 = FUN_1002b7f0();
    if ((DAT_10038bd4 != (LPSTR)0x0) && (DAT_10035804 != (LPSTR)0x0)) {
      FUN_10028690();
      ___initmbctable();
      __setargv();
      FUN_1002b180();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_1002a960();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10035800) {
    DAT_10035800 = DAT_10035800 + -1;
    if (DAT_10035fb0 == 0) {
      FUN_1002b070();
    }
    __ioterm();
    __mtterm();
    FUN_1002a960();
    return 1;
  }
  return 0;
}


