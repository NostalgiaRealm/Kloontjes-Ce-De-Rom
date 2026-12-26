
/* ==== FUN_10006d28 @ 10006d28 ==== 
 * signature: undefined __cdecl FUN_10006d28(HINSTANCE param_1)
 * body: 10006d28-10006e06
 */

void __cdecl FUN_10006d28(HINSTANCE param_1)

{
  int iVar1;
  FARPROC pFVar2;
  CHAR local_104 [256];
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    iVar1 = LoadStringA(param_1,0xf,local_104,0x100);
    if (iVar1 != 0) {
      pFVar2 = GetProcAddress(DAT_1001e01c,local_104);
      if (pFVar2 != (FARPROC)0x0) {
        (*pFVar2)(param_1);
      }
      DAT_1001e018 = 0;
      FreeLibrary(DAT_1001e01c);
      DAT_1001e01c = (HMODULE)0x0;
    }
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != (HMODULE)0x0)) {
    FreeLibrary(DAT_1001e020);
    DAT_1001e020 = (HMODULE)0x0;
  }
  return;
}


