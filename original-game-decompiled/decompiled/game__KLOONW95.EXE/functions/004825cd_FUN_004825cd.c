
/* ==== FUN_004825cd @ 004825cd ==== 
 * signature: undefined __stdcall FUN_004825cd(int * param_1)
 * body: 004825cd-004825ea
 */

void FUN_004825cd(int *param_1)

{
  if (param_1 != (int *)0x0) {
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    if (((int *)*param_1)[1] < 1) {
      (**(code **)(*(int *)*param_1 + 0xc))(param_1);
    }
  }
  return;
}


