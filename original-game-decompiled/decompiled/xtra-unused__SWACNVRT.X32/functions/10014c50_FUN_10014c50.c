
/* ==== FUN_10014c50 @ 10014c50 ==== 
 * signature: undefined __stdcall FUN_10014c50(float * param_1, float * param_2, uint param_3, uint param_4, double param_5, double param_6, int param_7)
 * body: 10014c50-10014cab
 */

void FUN_10014c50(float *param_1,float *param_2,uint param_3,uint param_4,double param_5,
                 double param_6,int param_7)

{
  float fVar1;
  
  if (0 < param_7) {
    do {
      fVar1 = *param_1;
      *param_1 = (float)param_5 * fVar1 - *param_2 * (float)param_6;
      param_1 = (float *)((int)param_1 + (param_3 & 0xfffffffc));
      *param_2 = fVar1 * (float)param_6 + *param_2 * (float)param_5;
      param_2 = (float *)((int)param_2 + (param_4 & 0xfffffffc));
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}


