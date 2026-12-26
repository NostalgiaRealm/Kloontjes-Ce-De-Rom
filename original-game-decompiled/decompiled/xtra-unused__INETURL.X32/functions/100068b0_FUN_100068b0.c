
/* ==== FUN_100068b0 @ 100068b0 ==== 
 * signature: undefined4 __stdcall FUN_100068b0(undefined4 param_1, int param_2)
 * body: 100068b0-100069fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100068b0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10010adc = GetVersion();
    if (DAT_10010774 == 0) {
      if (((char)DAT_10010adc == '\x03') && ((DAT_10010adc & 0x80000000) != 0)) {
        FUN_1000a810(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000a810(1);
        }
      }
    }
    FUN_10008dd0();
    _DAT_10010ae8 = DAT_10010adc >> 8 & 0xff;
    _DAT_10010ae4 = DAT_10010adc & 0xff;
    DAT_10010760 = DAT_10010760 + 1;
    DAT_10010adc = DAT_10010adc >> 0x10;
    _DAT_10010ae0 = _DAT_10010ae4 * 0x100 + _DAT_10010ae8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10008df0();
      return 0;
    }
    DAT_100130bc = GetCommandLineA();
    DAT_10010764 = FUN_1000a670();
    if ((DAT_100130bc != (LPSTR)0x0) && (DAT_10010764 != (LPSTR)0x0)) {
      FUN_10009dc0();
      ___initmbctable();
      __setargv();
      FUN_1000a000();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10008df0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10010760) {
    DAT_10010760 = DAT_10010760 + -1;
    if (DAT_10010b14 == 0) {
      FUN_10009cb0();
    }
    __ioterm();
    __mtterm();
    FUN_10008df0();
    return 1;
  }
  return 0;
}


