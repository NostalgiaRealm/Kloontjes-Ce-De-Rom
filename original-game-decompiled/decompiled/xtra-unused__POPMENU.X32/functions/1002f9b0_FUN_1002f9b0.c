
/* ==== FUN_1002f9b0 @ 1002f9b0 ==== 
 * signature: undefined4 __stdcall FUN_1002f9b0(undefined4 param_1, int param_2)
 * body: 1002f9b0-1002fafc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1002f9b0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100427d0 = GetVersion();
    if (DAT_10041f30 == 0) {
      if (((char)DAT_100427d0 == '\x03') && ((DAT_100427d0 & 0x80000000) != 0)) {
        FUN_10033950(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_10041f3c);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_10041f34);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10033950(1);
        }
      }
    }
    FUN_100331e0();
    _DAT_100427dc = DAT_100427d0 >> 8 & 0xff;
    _DAT_100427d8 = DAT_100427d0 & 0xff;
    DAT_10041f1c = DAT_10041f1c + 1;
    DAT_100427d0 = DAT_100427d0 >> 0x10;
    _DAT_100427d4 = _DAT_100427d8 * 0x100 + _DAT_100427dc;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10033200();
      return 0;
    }
    DAT_100449dc = GetCommandLineA();
    DAT_10041f20 = FUN_100337b0();
    if ((DAT_100449dc != (LPSTR)0x0) && (DAT_10041f20 != (LPSTR)0x0)) {
      FUN_10033210();
      FUN_10032610();
      __setargv();
      FUN_10033450();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10033200();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10041f1c) {
    DAT_10041f1c = DAT_10041f1c + -1;
    if (DAT_10042808 == 0) {
      FUN_10033100();
    }
    __ioterm();
    __mtterm();
    FUN_10033200();
    return 1;
  }
  return 0;
}


