
/* ==== FUN_004abdfe @ 004abdfe ==== 
 * signature: undefined __stdcall FUN_004abdfe(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004abdfe-004abe18
 */

void FUN_004abdfe(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x5c))(piVar1,param_2,param_3);
  return;
}


