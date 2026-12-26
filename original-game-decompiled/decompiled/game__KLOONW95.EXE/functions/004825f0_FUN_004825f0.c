
/* ==== FUN_004825f0 @ 004825f0 ==== 
 * signature: undefined __stdcall FUN_004825f0(int param_1, uint * param_2)
 * body: 004825f0-0048262e
 */

void FUN_004825f0(int param_1,uint *param_2)

{
  if (param_1 == 6) {
    *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + -1;
    if (((int *)*param_2)[1] < 1) {
      (**(code **)(*(int *)*param_2 + 0xc))(param_2);
    }
  }
  else if ((1 << ((byte)param_1 & 0x1f) & 0x262U) != 0) {
    FUN_00502f5f(param_2);
  }
  return;
}


