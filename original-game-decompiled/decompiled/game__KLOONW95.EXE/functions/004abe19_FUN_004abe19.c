
/* ==== FUN_004abe19 @ 004abe19 ==== 
 * signature: undefined __stdcall FUN_004abe19(int param_1, undefined4 param_2)
 * body: 004abe19-004abe2f
 */

void FUN_004abe19(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
  return;
}


