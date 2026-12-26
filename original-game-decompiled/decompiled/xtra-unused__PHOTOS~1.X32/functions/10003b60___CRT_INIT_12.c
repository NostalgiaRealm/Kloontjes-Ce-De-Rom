
/* ==== __CRT_INIT@12 @ 10003b60 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10003b60-10003cba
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
    if (0 < DAT_1000e0f8) {
      DAT_1000e0f8 = DAT_1000e0f8 + -1;
      if (DAT_1000e230 == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_1000e1f8 = GetVersion();
  if (DAT_1000e10c == 0) {
    if (((char)DAT_1000e1f8 == '\x03') && ((DAT_1000e1f8 & 0x80000000) != 0)) {
      FUN_10005e60(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10005e60(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_1000e204 = DAT_1000e1f8 >> 8 & 0xff;
  _DAT_1000e200 = DAT_1000e1f8 & 0xff;
  _DAT_1000e1fc = _DAT_1000e200 * 0x100 + _DAT_1000e204;
  DAT_1000e1f8 = DAT_1000e1f8 >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_10011670 = GetCommandLineA();
  DAT_1000e0fc = ___crtGetEnvironmentStringsA();
  if ((DAT_10011670 != (LPSTR)0x0) && (DAT_1000e0fc != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_1000e0f8 = DAT_1000e0f8 + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}


