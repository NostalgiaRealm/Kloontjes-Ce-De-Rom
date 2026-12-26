
/* ==== FUN_10005390 @ 10005390 ==== 
 * signature: undefined4 __stdcall FUN_10005390(undefined4 param_1, int param_2)
 * body: 10005390-100054ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10005390(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000922c = GetVersion();
    if (DAT_100091fc == 0) {
      if (((char)DAT_1000922c == '\x03') && ((DAT_1000922c & 0x80000000) != 0)) {
        FUN_10006d50(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10006d50(1);
        }
      }
    }
    FUN_10006340();
    _DAT_10009238 = DAT_1000922c >> 8 & 0xff;
    _DAT_10009234 = DAT_1000922c & 0xff;
    DAT_100091e8 = DAT_100091e8 + 1;
    DAT_1000922c = DAT_1000922c >> 0x10;
    _DAT_10009230 = _DAT_10009234 * 0x100 + _DAT_10009238;
    DAT_100098c4 = GetCommandLineA();
    DAT_100091ec = FUN_10006bb0();
    if ((DAT_100098c4 == (LPSTR)0x0) || (DAT_100091ec == (LPSTR)0x0)) {
      FUN_10006360();
      return 0;
    }
    FUN_10006370();
    ___initmbctable();
    __setargv();
    FUN_10006580();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_100091e8) {
      DAT_100091e8 = DAT_100091e8 + -1;
      if (DAT_10009264 == 0) {
        FUN_10006260();
      }
      FUN_10006550();
      FUN_10006360();
      return 1;
    }
    return 0;
  }
  return 1;
}


