
/* ==== FUN_10011b10 @ 10011b10 ==== 
 * signature: undefined __stdcall FUN_10011b10(float * param_1, undefined4 param_2, undefined4 param_3, float * param_4, float * param_5, float * param_6, float * param_7, float * param_8, float * param_9, int param_10, int param_11)
 * body: 10011b10-10011c38
 */

void FUN_10011b10(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5
                 ,float *param_6,float *param_7,float *param_8,float *param_9,int param_10,
                 int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *local_18;
  int local_c;
  
  if (0 < param_10) {
    local_18 = param_1;
    local_c = param_10;
    do {
      if (param_11 == 0) {
        fVar1 = *param_6 * *param_6 + *param_9 * *param_9;
        fVar2 = *param_6 * *param_5 + *param_9 * *param_8;
        fVar4 = *param_8 * *param_8 + *param_5 * *param_5;
        fVar3 = *param_5 * fVar2 * 2.0 - *param_6 * fVar4;
        fVar5 = fVar2 * *param_8 * 2.0 - *param_9 * fVar4;
        fVar4 = *param_4 * fVar1 - fVar3;
        fVar2 = *param_7 * fVar1 - fVar5;
        fVar6 = *param_4 * *param_4 + *param_7 * *param_7;
        fVar3 = fVar3 * fVar3 + fVar5 * fVar5;
        *local_18 = (SQRT(fVar4 * fVar4 + fVar2 * fVar2) * (SQRT(fVar6) * fVar1 - SQRT(fVar3))) /
                    (fVar6 * fVar1 * fVar1 - fVar3);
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
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}


