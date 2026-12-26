
/* ==== FUN_10003730 @ 10003730 ==== 
 * signature: undefined __stdcall FUN_10003730(int param_1, undefined4 * param_2)
 * body: 10003730-10003750
 */

void FUN_10003730(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  (**(code **)(*piVar1 + 0xa4))(piVar1,param_2);
  return;
}


