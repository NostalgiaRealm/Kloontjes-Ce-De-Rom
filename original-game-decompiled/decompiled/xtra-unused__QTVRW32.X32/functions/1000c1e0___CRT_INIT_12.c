
/* ==== __CRT_INIT@12 @ 1000c1e0 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 1000c1e0-1000c33a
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
    if (0 < DAT_10019540) {
      DAT_10019540 = DAT_10019540 + -1;
      if (DAT_100198a4 == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_1001986c = GetVersion();
  if (DAT_10019554 == 0) {
    if (((char)DAT_1001986c == '\x03') && ((DAT_1001986c & 0x80000000) != 0)) {
      FUN_1000f4a0(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_1000f4a0(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_10019878 = DAT_1001986c >> 8 & 0xff;
  _DAT_10019874 = DAT_1001986c & 0xff;
  _DAT_10019870 = _DAT_10019874 * 0x100 + _DAT_10019878;
  DAT_1001986c = DAT_1001986c >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_1001cad0 = GetCommandLineA();
  DAT_10019544 = ___crtGetEnvironmentStringsA();
  if ((DAT_1001cad0 != (LPSTR)0x0) && (DAT_10019544 != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10019540 = DAT_10019540 + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}


