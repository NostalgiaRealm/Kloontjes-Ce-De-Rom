
/* ==== __CRT_INIT@12 @ 10019540 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10019540-10019666
 * note: Library Function - Single Match  __CRT_INIT@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1003310c = GetVersion();
    if (DAT_10033434 == 0) {
      if (((char)DAT_1003310c == '\x03') && ((DAT_1003310c & 0x80000000) != 0)) {
        FUN_1001c420(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1001c420(1);
        }
      }
    }
    iVar2 = __heap_init();
    if (iVar2 == 0) {
      return 0;
    }
    _DAT_10033118 = DAT_1003310c >> 8 & 0xff;
    _DAT_10033114 = DAT_1003310c & 0xff;
    _DAT_10033110 = _DAT_10033114 * 0x100 + _DAT_10033118;
    DAT_1003310c = DAT_1003310c >> 0x10;
    DAT_10077904 = GetCommandLineA();
    DAT_10033424 = ___crtGetEnvironmentStringsA();
    if ((DAT_10077904 == (LPSTR)0x0) || (DAT_10033424 == (LPVOID)0x0)) {
      __heap_term();
      return 0;
    }
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10033420 = DAT_10033420 + 1;
  }
  else if (param_2 == 0) {
    if (0 < DAT_10033420) {
      DAT_10033420 = DAT_10033420 + -1;
      if (DAT_10033144 == 0) {
        __cexit();
      }
      __ioterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  return 1;
}


