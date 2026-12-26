
/* ==== FUN_1000aca0 @ 1000aca0 ==== 
 * signature: undefined4 __stdcall FUN_1000aca0(LPCSTR param_1, int param_2, LPWSTR param_3)
 * body: 1000aca0-1000acda
 */

undefined4 FUN_1000aca0(LPCSTR param_1,int param_2,LPWSTR param_3)

{
  char cVar1;
  uint uVar2;
  LPCSTR pCVar3;
  
  uVar2 = 0xffffffff;
  pCVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pCVar3;
    pCVar3 = pCVar3 + 1;
  } while (cVar1 != '\0');
  if (param_2 < (int)~uVar2) {
    return 0x800412c9;
  }
  FUN_1000be00(param_1,param_2,param_3);
  return 0;
}


