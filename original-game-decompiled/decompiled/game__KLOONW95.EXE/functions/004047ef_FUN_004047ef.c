
/* ==== FUN_004047ef @ 004047ef ==== 
 * signature: undefined __stdcall FUN_004047ef(int * param_1)
 * body: 004047ef-00404815
 */

void FUN_004047ef(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  if (*(int *)(iVar1 + 0x14) == 0) {
    FUN_0041f786(*(undefined4 *)(*param_1 + 4));
  }
  FUN_00403628(param_1,*(uint **)(iVar1 + 0x14));
  return;
}


