
/* ==== __CRT_INIT@12 @ 10020410 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10020410-1002056a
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
    if (0 < DAT_10030b6c) {
      DAT_10030b6c = DAT_10030b6c + -1;
      if (DAT_100310cc == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_10031094 = GetVersion();
  if (DAT_10030b80 == 0) {
    if (((char)DAT_10031094 == '\x03') && ((DAT_10031094 & 0x80000000) != 0)) {
      FUN_10023c40(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10023c40(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_100310a0 = DAT_10031094 >> 8 & 0xff;
  _DAT_1003109c = DAT_10031094 & 0xff;
  _DAT_10031098 = _DAT_1003109c * 0x100 + _DAT_100310a0;
  DAT_10031094 = DAT_10031094 >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_100362f4 = GetCommandLineA();
  DAT_10030b70 = ___crtGetEnvironmentStringsA();
  if ((DAT_100362f4 != (LPSTR)0x0) && (DAT_10030b70 != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10030b6c = DAT_10030b6c + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}


