
/* ==== FUN_10002320 @ 10002320 ==== 
 * signature: undefined4 __stdcall FUN_10002320(undefined4 param_1, int param_2)
 * body: 10002320-1000246c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002320(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100071d8 = GetVersion();
    if (DAT_100070f8 == 0) {
      if (((char)DAT_100071d8 == '\x03') && ((DAT_100071d8 & 0x80000000) != 0)) {
        FUN_10004000(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10004000(1);
        }
      }
    }
    FUN_10003580();
    _DAT_100071e4 = DAT_100071d8 >> 8 & 0xff;
    _DAT_100071e0 = DAT_100071d8 & 0xff;
    DAT_100070e4 = DAT_100070e4 + 1;
    DAT_100071d8 = DAT_100071d8 >> 0x10;
    _DAT_100071dc = _DAT_100071e0 * 0x100 + _DAT_100071e4;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_100035a0();
      return 0;
    }
    DAT_10008c54 = GetCommandLineA();
    DAT_100070e8 = FUN_10003e60();
    if ((DAT_10008c54 != (LPSTR)0x0) && (DAT_100070e8 != (LPSTR)0x0)) {
      FUN_100035b0();
      ___initmbctable();
      __setargv();
      FUN_100037f0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_100035a0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100070e4) {
    DAT_100070e4 = DAT_100070e4 + -1;
    if (DAT_10007210 == 0) {
      FUN_10003470();
    }
    __ioterm();
    __mtterm();
    FUN_100035a0();
    return 1;
  }
  return 0;
}


