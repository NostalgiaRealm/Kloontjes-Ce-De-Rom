
/* ==== FUN_10014b70 @ 10014b70 ==== 
 * signature: undefined __stdcall FUN_10014b70(float * param_1, float * param_2, double param_3, uint param_4, uint param_5, int param_6)
 * body: 10014b70-10014bb3
 */

void FUN_10014b70(float *param_1,float *param_2,double param_3,uint param_4,uint param_5,int param_6
                 )

{
  float fVar1;
  
  if (0 < param_6) {
    do {
      fVar1 = *param_1;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      *param_2 = fVar1 * (float)param_3 + *param_2;
      param_2 = (float *)((int)param_2 + (param_5 & 0xfffffffc));
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}


