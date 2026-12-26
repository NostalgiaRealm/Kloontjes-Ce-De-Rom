
/* ==== FUN_1000e750 @ 1000e750 ==== 
 * signature: undefined __stdcall FUN_1000e750(short * param_1, float * param_2, short * param_3, float * param_4, int param_5, float * param_6, float * param_7)
 * body: 1000e750-1000e829
 */

void FUN_1000e750(short *param_1,float *param_2,short *param_3,float *param_4,int param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  short *psVar5;
  short *extraout_ECX;
  float *pfVar6;
  float *extraout_EDX;
  float10 fVar7;
  float10 extraout_ST0;
  float local_4;
  
  if (0 < param_5) {
    while( true ) {
      param_5 = param_5 + -1;
      fVar1 = *param_4;
      param_4 = param_4 + 1;
      local_4 = 0.0;
      if (0 < *param_3) {
        local_4 = 0.0;
        uVar4 = (int)*param_3 + 1U >> 1;
        psVar5 = param_1;
        pfVar6 = param_2;
        do {
          param_2 = pfVar6 + 2;
          param_1 = psVar5 + 2;
          uVar4 = uVar4 - 1;
          fVar3 = (float)(&DAT_100437d0)[*psVar5] * fVar1 - *pfVar6;
          fVar2 = (float)(&DAT_100437d0)[psVar5[1]] * fVar1 - pfVar6[1];
          local_4 = fVar2 * fVar2 + fVar3 * fVar3 + local_4;
          psVar5 = param_1;
          pfVar6 = param_2;
        } while (uVar4 != 0);
      }
      if (DAT_1008c9ec == 0) {
        fVar7 = (float10)local_4 / (float10)*param_6;
      }
      else {
        __adj_fdiv_m32((uint)*param_6);
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
        fVar7 = extraout_ST0;
      }
      param_6 = param_6 + 1;
      if (param_5 < 1) break;
      *param_7 = (float)fVar7;
      param_3 = param_3 + 1;
      param_7 = param_7 + 1;
    }
    *param_7 = (float)fVar7;
  }
  return;
}


