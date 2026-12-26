
/* ==== FUN_100074d0 @ 100074d0 ==== 
 * signature: undefined4 __stdcall FUN_100074d0(undefined4 param_1, int param_2)
 * body: 100074d0-100075ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100074d0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000b21c = GetVersion();
    if (DAT_1000b1f0 == 0) {
      if (((char)DAT_1000b21c == '\x03') && ((DAT_1000b21c & 0x80000000) != 0)) {
        FUN_10008e90(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10008e90(1);
        }
      }
    }
    FUN_10008480();
    _DAT_1000b228 = DAT_1000b21c >> 8 & 0xff;
    _DAT_1000b224 = DAT_1000b21c & 0xff;
    DAT_1000b1dc = DAT_1000b1dc + 1;
    DAT_1000b21c = DAT_1000b21c >> 0x10;
    _DAT_1000b220 = _DAT_1000b224 * 0x100 + _DAT_1000b228;
    DAT_1000b8a4 = GetCommandLineA();
    DAT_1000b1e0 = FUN_10008cf0();
    if ((DAT_1000b8a4 == (LPSTR)0x0) || (DAT_1000b1e0 == (LPSTR)0x0)) {
      FUN_100084a0();
      return 0;
    }
    FUN_100084b0();
    ___initmbctable();
    __setargv();
    FUN_100086c0();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_1000b1dc) {
      DAT_1000b1dc = DAT_1000b1dc + -1;
      if (DAT_1000b254 == 0) {
        FUN_100083a0();
      }
      FUN_10008690();
      FUN_100084a0();
      return 1;
    }
    return 0;
  }
  return 1;
}


