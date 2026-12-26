
/* ==== FUN_100082a0 @ 100082a0 ==== 
 * signature: undefined4 __stdcall FUN_100082a0(undefined4 param_1, int param_2)
 * body: 100082a0-100083ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100082a0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100145cc = GetVersion();
    if (DAT_100142a4 == 0) {
      if (((char)DAT_100145cc == '\x03') && ((DAT_100145cc & 0x80000000) != 0)) {
        FUN_10009ca0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_100142b0);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_100142a8);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10009ca0(1);
        }
      }
    }
    FUN_10008fd0();
    _DAT_100145d8 = DAT_100145cc >> 8 & 0xff;
    _DAT_100145d4 = DAT_100145cc & 0xff;
    DAT_10014290 = DAT_10014290 + 1;
    DAT_100145cc = DAT_100145cc >> 0x10;
    _DAT_100145d0 = _DAT_100145d4 * 0x100 + _DAT_100145d8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10008ff0();
      return 0;
    }
    DAT_10016d44 = GetCommandLineA();
    DAT_10014294 = FUN_10009ad0();
    if ((DAT_10016d44 != (LPSTR)0x0) && (DAT_10014294 != (LPSTR)0x0)) {
      FUN_10009000();
      FUN_100098c0();
      __setargv();
      FUN_10009240();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10008ff0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10014290) {
    DAT_10014290 = DAT_10014290 + -1;
    if (DAT_10014604 == 0) {
      FUN_10008cf0();
    }
    __ioterm();
    __mtterm();
    FUN_10008ff0();
    return 1;
  }
  return 0;
}


