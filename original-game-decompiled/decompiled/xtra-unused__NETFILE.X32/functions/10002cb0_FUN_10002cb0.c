
/* ==== FUN_10002cb0 @ 10002cb0 ==== 
 * signature: undefined __stdcall FUN_10002cb0(int param_1, undefined4 * param_2)
 * body: 10002cb0-10002cd2
 */

void FUN_10002cb0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa4))(piVar1,param_2);
  }
  return;
}


