
/* ==== FUN_100137bc @ 100137bc ==== 
 * signature: undefined __stdcall FUN_100137bc(int param_1)
 * body: 100137bc-100137eb
 */

void FUN_100137bc(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_10011bf8();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = FUN_1000f49d();
  if ((iVar3 == iVar2) && (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,1);
  }
  PostQuitMessage(param_1);
  return;
}


