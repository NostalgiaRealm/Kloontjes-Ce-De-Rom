
/* ==== FUN_100105fb @ 100105fb ==== 
 * signature: undefined __cdecl FUN_100105fb(int * param_1)
 * body: 100105fb-10010681
 */

void __cdecl FUN_100105fb(int *param_1)

{
  if (param_1[1] != 0) {
    (**(code **)(*(int *)param_1[1] + 8))(param_1[1]);
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    if (param_1[5] != 0) {
      (**(code **)(*(int *)*param_1 + 0x14))(*param_1,param_1[5]);
      param_1[5] = 0;
    }
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
    *param_1 = 0;
  }
  return;
}


