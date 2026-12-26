
/* ==== __CRT_INIT@12 @ 1000d7a0 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 1000d7a0-1000d8fa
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
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        __freeptd((_ptiddata)0x0);
      }
      return 1;
    }
    if (0 < DAT_10019530) {
      DAT_10019530 = DAT_10019530 + -1;
      if (DAT_10019678 == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_10019640 = GetVersion();
  if (DAT_10019544 == 0) {
    if (((char)DAT_10019640 == '\x03') && ((DAT_10019640 & 0x80000000) != 0)) {
      FUN_100106b0(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_100106b0(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_1001964c = DAT_10019640 >> 8 & 0xff;
  _DAT_10019648 = DAT_10019640 & 0xff;
  _DAT_10019644 = _DAT_10019648 * 0x100 + _DAT_1001964c;
  DAT_10019640 = DAT_10019640 >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_1001cab0 = GetCommandLineA();
  DAT_10019534 = ___crtGetEnvironmentStringsA();
  if ((DAT_1001cab0 != (LPSTR)0x0) && (DAT_10019534 != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10019530 = DAT_10019530 + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}


