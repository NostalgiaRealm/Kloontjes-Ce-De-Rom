
/* ==== FUN_10008790 @ 10008790 ==== 
 * signature: undefined __stdcall FUN_10008790(float * param_1, float * param_2, float * param_3, uint param_4, uint param_5, int param_6)
 * body: 10008790-100087fa
 */

void FUN_10008790(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5,int param_6
                 )

{
  float fVar1;
  float fVar2;
  
  if (0 < param_6) {
    while( true ) {
      if (*param_2 == 0.0) {
        *param_2 = 1.1754944e-34;
      }
      fVar1 = *param_1;
      fVar2 = *param_2;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_5 & 0xfffffffc));
      param_6 = param_6 + -1;
      if (param_6 == 0) break;
      *param_3 = fVar1 / fVar2;
      param_3 = param_3 + 1;
    }
    *param_3 = fVar1 / fVar2;
  }
  return;
}


