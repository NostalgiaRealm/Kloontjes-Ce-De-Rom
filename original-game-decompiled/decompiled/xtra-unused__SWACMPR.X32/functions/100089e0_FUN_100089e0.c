
/* ==== FUN_100089e0 @ 100089e0 ==== 
 * signature: float10 __stdcall FUN_100089e0(float * param_1, uint param_2, int param_3)
 * body: 100089e0-10008a19
 */

float10 FUN_100089e0(float *param_1,uint param_2,int param_3)

{
  undefined4 local_4;
  
  local_4 = 0.0;
  if (0 < param_3) {
    local_4 = 0.0;
    do {
      local_4 = local_4 + *param_1;
      param_1 = (float *)((int)param_1 + (param_2 & 0xfffffffc));
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return (float10)local_4;
}


