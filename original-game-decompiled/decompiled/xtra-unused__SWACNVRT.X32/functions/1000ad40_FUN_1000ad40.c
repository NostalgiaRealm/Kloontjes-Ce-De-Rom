
/* ==== FUN_1000ad40 @ 1000ad40 ==== 
 * signature: undefined __stdcall FUN_1000ad40(float * param_1, double param_2, double param_3, short param_4)
 * body: 1000ad40-1000ada2
 */

void FUN_1000ad40(float *param_1,double param_2,double param_3,short param_4)

{
  float local_4;
  
  while (0 < param_4) {
    param_4 = param_4 + -1;
    local_4 = *param_1;
    if (local_4 < (float)param_2) {
      local_4 = (float)param_2;
    }
    if ((float)param_3 < local_4) {
      local_4 = (float)param_3;
    }
    *param_1 = local_4;
    param_1 = param_1 + 1;
  }
  return;
}


