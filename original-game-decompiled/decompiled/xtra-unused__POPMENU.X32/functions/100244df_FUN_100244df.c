
/* ==== FUN_100244df @ 100244df ==== 
 * signature: undefined4 __cdecl FUN_100244df(int * param_1)
 * body: 100244df-100245c4
 */

undefined4 __cdecl FUN_100244df(int *param_1)

{
  if (param_1[1] != 0) {
    (**(code **)(*(int *)param_1[1] + 8))(param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)param_1[4] + 8))(param_1[4]);
    param_1[4] = 0;
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 8))(param_1[3]);
    param_1[3] = 0;
  }
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
    *param_1 = 0;
  }
  if (param_1[2] != 0) {
    (**(code **)(*(int *)param_1[2] + 8))(param_1[2]);
    param_1[2] = 0;
  }
  return 0;
}


