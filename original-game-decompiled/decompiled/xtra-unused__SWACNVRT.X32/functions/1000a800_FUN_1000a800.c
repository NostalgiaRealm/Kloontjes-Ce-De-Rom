
/* ==== FUN_1000a800 @ 1000a800 ==== 
 * signature: undefined __stdcall FUN_1000a800(float * param_1, float * param_2, float * param_3, double param_4, short param_5)
 * body: 1000a800-1000a857
 */

void FUN_1000a800(float *param_1,float *param_2,float *param_3,double param_4,short param_5)

{
  float fVar1;
  
  if (0 < param_5) {
    do {
      param_5 = param_5 + -1;
      if (*param_3 <= 0.0) {
        fVar1 = *param_2 - *param_3;
      }
      else {
        fVar1 = *param_2 + *param_3;
      }
      *param_1 = fVar1 + (float)param_4;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (0 < param_5);
  }
  return;
}


