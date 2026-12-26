
/* ==== FUN_1001e86d @ 1001e86d ==== 
 * signature: undefined4 __fastcall FUN_1001e86d(int param_1)
 * body: 1001e86d-1001e8e8
 */

undefined4 __fastcall FUN_1001e86d(int param_1)

{
  LPCSTR pCVar1;
  HMODULE hModule;
  HRSRC hResInfo;
  HGLOBAL hResData;
  undefined4 unaff_ESI;
  
  hModule = DAT_1002ae48;
  pCVar1 = *(LPCSTR *)(param_1 + 0x34);
  if ((((pCVar1 != (LPCSTR)0x0) || (*(int *)(param_1 + 0x38) != 0)) &&
      ((hResData = *(HGLOBAL *)(param_1 + 0x38), pCVar1 == (LPCSTR)0x0 ||
       ((hResInfo = FUN_10021f09(DAT_1002ae48,pCVar1,(LPCSTR)0x5), hResInfo != (HRSRC)0x0 &&
        (hResData = LoadResource(hModule,hResInfo), hResData != (HGLOBAL)0x0)))))) &&
     (LockResource(hResData), pCVar1 != (LPCSTR)0x0)) {
    FreeResource(hResData);
  }
  return unaff_ESI;
}


