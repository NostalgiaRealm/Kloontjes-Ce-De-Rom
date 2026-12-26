
/* ==== FUN_10003830 @ 10003830 ==== 
 * signature: HMODULE __stdcall FUN_10003830(int param_1)
 * body: 10003830-100038f4
 */

HMODULE FUN_10003830(int param_1)

{
  UINT UVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  int iVar4;
  int iVar5;
  CHAR local_100 [256];
  
  iVar5 = param_1 * 0x110;
  hModule = *(HMODULE *)(&DAT_1000f124 + iVar5);
  if (hModule == (HMODULE)0x0) {
    UVar1 = SetErrorMode(0x8001);
    lstrcpyA(local_100,s_imwmf9_flt_1000f130 + iVar5);
    hModule = LoadLibraryA(local_100);
    SetErrorMode((int)(short)UVar1);
    if (hModule == (HMODULE)0x0) {
      hModule = (HMODULE)0x0;
    }
    else {
      pFVar2 = GetProcAddress(hModule,(LPCSTR)0x1);
      pFVar3 = GetProcAddress(hModule,s_EscapeSetup_1000f784);
      iVar4 = (*pFVar2)(2,&DAT_1000f780,&DAT_1000f128 + iVar5,0);
      if ((short)iVar4 == 2) {
        (*pFVar3)(*(undefined4 *)(&DAT_1000f128 + iVar5),0x1b,4,&stack0xfffffeec,0,1);
      }
      *(HMODULE *)(&DAT_1000f124 + iVar5) = hModule;
    }
  }
  return hModule;
}


