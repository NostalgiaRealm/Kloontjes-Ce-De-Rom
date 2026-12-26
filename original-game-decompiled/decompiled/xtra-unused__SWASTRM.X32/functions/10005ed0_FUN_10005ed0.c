
/* ==== FUN_10005ed0 @ 10005ed0 ==== 
 * signature: undefined4 __stdcall FUN_10005ed0(undefined4 param_1, int param_2)
 * body: 10005ed0-1000601c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10005ed0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000f8fc = GetVersion();
    if (DAT_1000f814 == 0) {
      if (((char)DAT_1000f8fc == '\x03') && ((DAT_1000f8fc & 0x80000000) != 0)) {
        FUN_10008420(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10008420(1);
        }
      }
    }
    FUN_100079a0();
    _DAT_1000f908 = DAT_1000f8fc >> 8 & 0xff;
    _DAT_1000f904 = DAT_1000f8fc & 0xff;
    DAT_1000f800 = DAT_1000f800 + 1;
    DAT_1000f8fc = DAT_1000f8fc >> 0x10;
    _DAT_1000f900 = _DAT_1000f904 * 0x100 + _DAT_1000f908;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_100079c0();
      return 0;
    }
    DAT_10012550 = GetCommandLineA();
    DAT_1000f804 = FUN_10008280();
    if ((DAT_10012550 != (LPSTR)0x0) && (DAT_1000f804 != (LPSTR)0x0)) {
      FUN_100079d0();
      ___initmbctable();
      __setargv();
      FUN_10007c10();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_100079c0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_1000f800) {
    DAT_1000f800 = DAT_1000f800 + -1;
    if (DAT_1000f934 == 0) {
      FUN_100076c0();
    }
    __ioterm();
    __mtterm();
    FUN_100079c0();
    return 1;
  }
  return 0;
}


