
/* ==== FUN_10006981 @ 10006981 ==== 
 * signature: undefined __cdecl FUN_10006981(HMODULE param_1)
 * body: 10006981-10006d27
 */

void __cdecl FUN_10006981(HMODULE param_1)

{
  DWORD DVar1;
  int iVar2;
  FARPROC pFVar3;
  undefined4 local_40c;
  int local_308;
  CHAR local_304 [256];
  CHAR local_204 [256];
  CHAR local_104 [256];
  
  DAT_1001e018 = 0;
  DAT_1001e020 = (HMODULE)0x0;
  DAT_1001b248 = FUN_10006800();
  DVar1 = GetModuleFileNameA(param_1,local_204,0x100);
  if ((DVar1 != 0) && (DVar1 = GetModuleFileNameA(param_1,(LPSTR)&local_40c,0x100), DVar1 != 0)) {
    iVar2 = FUN_10014c20(&local_40c);
    for (local_308 = iVar2 + -1; 0 < local_308; local_308 = local_308 + -1) {
      if (*(char *)((int)&local_40c + local_308) == '\\') {
        *(undefined1 *)((int)&local_40c + local_308 + 1) = 0;
        break;
      }
    }
    if (DAT_1001b248 == 0) {
      LoadStringA(param_1,0xc,(LPSTR)((int)&local_40c + local_308 + 1),0x100 - (local_308 + 1));
      iVar2 = LoadStringA(param_1,0xd,local_304,0x100);
      if ((((iVar2 != 0) && (iVar2 = LoadStringA(param_1,0xe,local_104,0x100), iVar2 != 0)) &&
          (DAT_1001e01c = LoadLibraryA(local_304), DAT_1001e01c != (HMODULE)0x0)) &&
         ((pFVar3 = GetProcAddress(DAT_1001e01c,local_104), pFVar3 != (FARPROC)0x0 &&
          (iVar2 = (*pFVar3)(param_1,&local_40c,2,3,&DAT_1001e018,FUN_10006845,0), iVar2 == 0)))) {
        DAT_1001e018 = 0;
      }
    }
    else if (DAT_1001b248 == 1) {
      FUN_10014bdc(&DAT_1001b250,0,0x48);
      LoadStringA(param_1,0x12,(LPSTR)((int)&local_40c + local_308 + 1),0x100 - (local_308 + 1));
      DAT_1001e020 = LoadLibraryA((LPCSTR)&local_40c);
      if (DAT_1001e020 != (HMODULE)0x0) {
        DAT_1001b250 = GetProcAddress(DAT_1001e020,(LPCSTR)0xa);
        DAT_1001b254 = GetProcAddress(DAT_1001e020,(LPCSTR)0xb);
        DAT_1001b258 = GetProcAddress(DAT_1001e020,(LPCSTR)0xc);
        DAT_1001b25c = GetProcAddress(DAT_1001e020,(LPCSTR)0xd);
        DAT_1001b260 = GetProcAddress(DAT_1001e020,(LPCSTR)0xe);
        DAT_1001b264 = GetProcAddress(DAT_1001e020,(LPCSTR)0xf);
        DAT_1001b268 = GetProcAddress(DAT_1001e020,(LPCSTR)0x10);
        DAT_1001b26c = GetProcAddress(DAT_1001e020,(LPCSTR)0x11);
        DAT_1001b270 = GetProcAddress(DAT_1001e020,(LPCSTR)0x12);
        DAT_1001b274 = GetProcAddress(DAT_1001e020,(LPCSTR)0x13);
        DAT_1001b278 = GetProcAddress(DAT_1001e020,(LPCSTR)0x14);
        DAT_1001b27c = GetProcAddress(DAT_1001e020,(LPCSTR)0x15);
        DAT_1001b280 = GetProcAddress(DAT_1001e020,(LPCSTR)0x16);
        DAT_1001b284 = GetProcAddress(DAT_1001e020,(LPCSTR)0x17);
        DAT_1001b288 = GetProcAddress(DAT_1001e020,(LPCSTR)0x18);
        DAT_1001b28c = GetProcAddress(DAT_1001e020,(LPCSTR)0x19);
        DAT_1001b290 = GetProcAddress(DAT_1001e020,(LPCSTR)0x1a);
        DAT_1001b294 = GetProcAddress(DAT_1001e020,(LPCSTR)0x1b);
      }
    }
  }
  return;
}


