
/* ==== FUN_1000cc51 @ 1000cc51 ==== 
 * signature: undefined __cdecl FUN_1000cc51(int * param_1)
 * body: 1000cc51-1000cd04
 */

void __cdecl FUN_1000cc51(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  if (param_1[1] != 0) {
    (**(code **)(*(int *)param_1[1] + 8))(param_1[1]);
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)param_1[4] + 8))(param_1[4]);
  }
  if (param_1[5] != 0) {
    (**(code **)(*(int *)param_1[5] + 8))(param_1[5]);
  }
  if (param_1[2] != 0) {
    (**(code **)(*(int *)param_1[2] + 8))(param_1[2]);
  }
  FUN_1000cbde(param_1);
  return;
}


