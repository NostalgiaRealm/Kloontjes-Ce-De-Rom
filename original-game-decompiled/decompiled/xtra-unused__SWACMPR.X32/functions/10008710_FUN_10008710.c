
/* ==== FUN_10008710 @ 10008710 ==== 
 * signature: undefined __stdcall FUN_10008710(float * param_1, float * param_2, uint param_3, float * param_4, int param_5)
 * body: 10008710-10008754
 */

void FUN_10008710(float *param_1,float *param_2,uint param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (0 < param_5) {
    while( true ) {
      fVar1 = *param_2;
      fVar2 = *param_2;
      fVar3 = *param_1;
      fVar4 = *param_1;
      param_2 = (float *)((int)param_2 + (param_3 & 0xfffffffc));
      param_1 = (float *)((int)param_1 + (param_3 & 0xfffffffc));
      param_5 = param_5 + -1;
      fVar1 = fVar3 * fVar4 + fVar1 * fVar2;
      if (param_5 == 0) break;
      *param_4 = fVar1;
      param_4 = param_4 + 1;
    }
    *param_4 = fVar1;
  }
  return;
}


