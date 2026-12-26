
/* ==== ___crtMessageBoxA @ 10005ec0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10005ec0-10005f51
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1000baac != (FARPROC)0x0) {
LAB_10005f0f:
    if (DAT_1000bab0 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000bab0)();
    }
    if ((iVar1 != 0) && (DAT_1000bab4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000bab4)(iVar1);
    }
    iVar1 = (*DAT_1000baac)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000baac = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000baac != (FARPROC)0x0) {
      DAT_1000bab0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000bab4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10005f0f;
    }
  }
  return 0;
}


