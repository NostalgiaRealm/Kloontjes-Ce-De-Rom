
/* ==== FUN_100148b0 @ 100148b0 ==== 
 * signature: float10 __stdcall FUN_100148b0(float * param_1, int param_2, uint param_3)
 * body: 100148b0-100148f8
 */

float10 FUN_100148b0(float *param_1,int param_2,uint param_3)

{
  undefined4 local_4;
  
  local_4 = -1e+37;
  if (0 < param_2) {
    do {
      if (local_4 < *param_1) {
        local_4 = *param_1;
      }
      param_1 = (float *)((int)param_1 + (param_3 & 0xfffffffc));
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return (float10)local_4;
}


