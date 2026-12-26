
/* ==== FUN_0049b9cb @ 0049b9cb ==== 
 * signature: bool __stdcall FUN_0049b9cb(LPCSTR param_1, char * param_2, LPCSTR param_3)
 * body: 0049b9cb-0049b9f2
 */

bool FUN_0049b9cb(LPCSTR param_1,char *param_2,LPCSTR param_3)

{
  HWND pHVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 1;
  pHVar1 = (HWND)FUN_0049bd52();
  uVar2 = FUN_0049bb7f(pHVar1,param_1,iVar3,param_2,param_3);
  return -1 < (short)uVar2;
}


