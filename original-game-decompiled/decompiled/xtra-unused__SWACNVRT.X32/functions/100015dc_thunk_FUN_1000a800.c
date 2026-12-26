
/* ==== thunk_FUN_1000a800 @ 100015dc ==== 
 * signature: undefined __stdcall thunk_FUN_1000a800(float * param_1, float * param_2, float * param_3, double param_4, short param_5)
 * body: 100015dc-100015e0
 * thunk to: FUN_1000a800
 */

void thunk_FUN_1000a800(float *param_1,float *param_2,float *param_3,double param_4,short param_5)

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


