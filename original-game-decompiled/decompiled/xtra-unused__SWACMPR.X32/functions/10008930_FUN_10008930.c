
/* ==== FUN_10008930 @ 10008930 ==== 
 * signature: undefined __stdcall FUN_10008930(float * param_1, float * param_2, float * param_3, uint param_4, int param_5)
 * body: 10008930-10008978
 */

void FUN_10008930(float *param_1,float *param_2,float *param_3,uint param_4,int param_5)

{
  float fVar1;
  
  if (0 < param_5) {
    do {
      if (*param_2 <= *param_1) {
        fVar1 = *param_2;
      }
      else {
        fVar1 = *param_1;
      }
      *param_3 = fVar1;
      param_3 = param_3 + 1;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = param_2 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}


