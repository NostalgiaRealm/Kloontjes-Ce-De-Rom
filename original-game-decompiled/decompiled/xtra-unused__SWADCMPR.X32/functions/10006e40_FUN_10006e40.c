
/* ==== FUN_10006e40 @ 10006e40 ==== 
 * signature: undefined4 __stdcall FUN_10006e40(undefined4 param_1, int param_2)
 * body: 10006e40-10006f8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10006e40(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100144bc = GetVersion();
    if (DAT_100143d4 == 0) {
      if (((char)DAT_100144bc == '\x03') && ((DAT_100144bc & 0x80000000) != 0)) {
        FUN_10008910(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10008910(1);
        }
      }
    }
    FUN_10007e90();
    _DAT_100144c8 = DAT_100144bc >> 8 & 0xff;
    _DAT_100144c4 = DAT_100144bc & 0xff;
    DAT_100143c0 = DAT_100143c0 + 1;
    DAT_100144bc = DAT_100144bc >> 0x10;
    _DAT_100144c0 = _DAT_100144c4 * 0x100 + _DAT_100144c8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10007eb0();
      return 0;
    }
    DAT_10021c80 = GetCommandLineA();
    DAT_100143c4 = FUN_10008770();
    if ((DAT_10021c80 != (LPSTR)0x0) && (DAT_100143c4 != (LPSTR)0x0)) {
      FUN_10007ec0();
      ___initmbctable();
      __setargv();
      FUN_10008100();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10007eb0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100143c0) {
    DAT_100143c0 = DAT_100143c0 + -1;
    if (DAT_100144f4 == 0) {
      FUN_10007bb0();
    }
    __ioterm();
    __mtterm();
    FUN_10007eb0();
    return 1;
  }
  return 0;
}


