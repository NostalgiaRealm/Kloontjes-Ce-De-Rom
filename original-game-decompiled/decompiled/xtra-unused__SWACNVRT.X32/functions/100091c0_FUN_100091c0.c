
/* ==== FUN_100091c0 @ 100091c0 ==== 
 * signature: undefined __stdcall FUN_100091c0(float * param_1, undefined4 param_2, undefined4 param_3, float * param_4, float * param_5, float * param_6, float * param_7, float * param_8, float * param_9, int param_10, int param_11)
 * body: 100091c0-100092fe
 */

void FUN_100091c0(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5
                 ,float *param_6,float *param_7,float *param_8,float *param_9,int param_10,
                 int param_11)

{
  float fVar1;
  float *extraout_ECX;
  float *extraout_EDX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float *local_18;
  int local_14;
  
  if (0 < param_10) {
    local_18 = param_1;
    local_14 = param_10;
    do {
      if (param_11 == 0) {
        fVar2 = (float10)*param_6 * (float10)*param_6 + (float10)*param_9 * (float10)*param_9;
        fVar3 = (float10)*param_6 * (float10)*param_5 + (float10)*param_9 * (float10)*param_8;
        fVar4 = (float10)*param_5 * (float10)*param_5 + (float10)*param_8 * (float10)*param_8;
        fVar5 = (float10)*param_5 * fVar3 * (float10)2.0 - (float10)*param_6 * fVar4;
        fVar6 = fVar3 * (float10)*param_8 * (float10)2.0 - (float10)*param_9 * fVar4;
        fVar3 = (float10)*param_4 * fVar2 - fVar5;
        fVar4 = (float10)*param_7 * fVar2 - fVar6;
        fVar1 = *param_4 * *param_4 + *param_7 * *param_7;
        fVar5 = fVar5 * fVar5 + fVar6 * fVar6;
        if (DAT_1008c9ec == 0) {
          fVar3 = (SQRT(fVar3 * fVar3 + fVar4 * fVar4) *
                  (float10)(double)(SQRT((float10)fVar1) * fVar2 - SQRT(fVar5))) /
                  ((float10)fVar1 * fVar2 * fVar2 - fVar5);
        }
        else {
          fVar3 = FUN_10023b7b();
          param_9 = extraout_ECX;
          param_6 = extraout_EDX;
        }
        *local_18 = (float)fVar3;
      }
      else {
        *local_18 = 0.0;
      }
      param_7 = param_7 + 1;
      *param_6 = *param_5;
      param_4 = param_4 + 1;
      param_5 = param_5 + 1;
      *param_9 = *param_8;
      param_8 = param_8 + 1;
      param_6 = param_6 + 1;
      param_9 = param_9 + 1;
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


