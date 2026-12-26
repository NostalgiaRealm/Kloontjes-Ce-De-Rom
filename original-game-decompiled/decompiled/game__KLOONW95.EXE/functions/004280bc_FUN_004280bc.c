
/* ==== FUN_004280bc @ 004280bc ==== 
 * signature: int __stdcall FUN_004280bc(int param_1)
 * body: 004280bc-004280d5
 */

int FUN_004280bc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_004b5801(param_1);
  }
  return iVar1;
}


