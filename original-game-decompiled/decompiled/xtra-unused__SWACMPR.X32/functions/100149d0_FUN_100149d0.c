
/* ==== FUN_100149d0 @ 100149d0 ==== 
 * signature: undefined __stdcall FUN_100149d0(float * param_1, double param_2, double param_3, short param_4)
 * body: 100149d0-10014a32
 */

void FUN_100149d0(float *param_1,double param_2,double param_3,short param_4)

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


