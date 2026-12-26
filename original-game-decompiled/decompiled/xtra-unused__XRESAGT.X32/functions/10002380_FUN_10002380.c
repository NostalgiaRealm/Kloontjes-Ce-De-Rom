
/* ==== FUN_10002380 @ 10002380 ==== 
 * signature: undefined4 __stdcall FUN_10002380(undefined4 param_1, int param_2)
 * body: 10002380-100024cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002380(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100062e8 = GetVersion();
    if (DAT_10006184 == 0) {
      if (((char)DAT_100062e8 == '\x03') && ((DAT_100062e8 & 0x80000000) != 0)) {
        FUN_10003580(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_10006190);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_10006188);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10003580(1);
        }
      }
    }
    FUN_10002af0();
    _DAT_100062f4 = DAT_100062e8 >> 8 & 0xff;
    _DAT_100062f0 = DAT_100062e8 & 0xff;
    DAT_10006170 = DAT_10006170 + 1;
    DAT_100062e8 = DAT_100062e8 >> 0x10;
    _DAT_100062ec = _DAT_100062f0 * 0x100 + _DAT_100062f4;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10002b10();
      return 0;
    }
    DAT_10008270 = GetCommandLineA();
    DAT_10006174 = FUN_100033e0();
    if ((DAT_10008270 != (LPSTR)0x0) && (DAT_10006174 != (LPSTR)0x0)) {
      FUN_10002b20();
      FUN_100033d0();
      __setargv();
      FUN_10002d60();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10002b10();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10006170) {
    DAT_10006170 = DAT_10006170 + -1;
    if (DAT_10006320 == 0) {
      FUN_10002840();
    }
    __ioterm();
    __mtterm();
    FUN_10002b10();
    return 1;
  }
  return 0;
}


