
/* ==== FUN_0040d226 @ 0040d226 ==== 
 * signature: int __stdcall FUN_0040d226(void)
 * body: 0040d226-0040d310
 */

int FUN_0040d226(void)

{
  UINT uMode;
  HMODULE hModule;
  int iVar1;
  
  uMode = SetErrorMode(0x8001);
  hModule = LoadLibraryA(s_IMM32_DLL_00527488);
  SetErrorMode(uMode);
  if (hModule != (HMODULE)0x0) {
    DAT_005273fc = GetProcAddress(hModule,s_ImmGetContext_00527478);
  }
  if (DAT_005273fc != (FARPROC)0x0) {
    DAT_00527400 = GetProcAddress(hModule,s_ImmGetCompositionStringA_0052745c);
  }
  if (DAT_00527400 != (FARPROC)0x0) {
    DAT_00527404 = GetProcAddress(hModule,s_ImmReleaseContext_00527448);
  }
  if (DAT_00527404 != (FARPROC)0x0) {
    DAT_00527408 = GetProcAddress(hModule,s_ImmSetCompositionFontA_00527430);
  }
  if (DAT_00527408 != (FARPROC)0x0) {
    DAT_0052740c = GetProcAddress(hModule,s_ImmSetCompositionWindow_00527418);
  }
  if (DAT_0052740c != (FARPROC)0x0) {
    DAT_00527414 = 1;
  }
  if (DAT_00527414 != 0) {
    iVar1 = (*DAT_005273fc)(DAT_005371b4);
    if (iVar1 != 0) {
      (*DAT_0052740c)(iVar1,&stack0xffffffe0);
    }
  }
  return DAT_00527414;
}


