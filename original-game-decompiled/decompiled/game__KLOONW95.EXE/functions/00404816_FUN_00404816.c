
/* ==== FUN_00404816 @ 00404816 ==== 
 * signature: undefined __stdcall FUN_00404816(int * param_1)
 * body: 00404816-00404842
 */

void FUN_00404816(int *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = param_1[3];
  puVar2 = (uint *)FUN_004047ef(param_1);
  if (puVar2 != (uint *)0x0) {
    FUN_00403db1((int)param_1,*puVar2,iVar1);
    FUN_00503904(puVar2);
  }
  return;
}


