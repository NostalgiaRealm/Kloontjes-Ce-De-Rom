
/* ==== FUN_1000a020 @ 1000a020 ==== 
 * signature: undefined __stdcall FUN_1000a020(int param_1)
 * body: 1000a020-1000a059
 */

void FUN_1000a020(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    FUN_10006aa0(*(int **)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_10001360((void *)**(undefined4 **)(*(int *)(param_1 + 0x20) + 0x68),param_1);
  }
  FUN_100251c0(param_1);
  return;
}


