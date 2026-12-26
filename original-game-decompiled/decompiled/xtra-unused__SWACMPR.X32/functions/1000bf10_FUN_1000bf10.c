
/* ==== FUN_1000bf10 @ 1000bf10 ==== 
 * signature: undefined __stdcall FUN_1000bf10(short * param_1, float * param_2, short * param_3, float * param_4, int param_5, float * param_6, float * param_7)
 * body: 1000bf10-1000bfd7
 */

void FUN_1000bf10(short *param_1,float *param_2,short *param_3,float *param_4,int param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  short *psVar6;
  float local_8;
  
  if (0 < param_5) {
    while( true ) {
      param_5 = param_5 + -1;
      fVar1 = *param_4;
      param_4 = param_4 + 1;
      local_8 = 0.0;
      if (0 < *param_3) {
        local_8 = 0.0;
        uVar4 = (int)*param_3 + 1U >> 1;
        pfVar5 = param_2;
        psVar6 = param_1;
        do {
          param_2 = pfVar5 + 2;
          param_1 = psVar6 + 2;
          uVar4 = uVar4 - 1;
          fVar3 = (float)(&DAT_1005da70)[*psVar6] * fVar1 - *pfVar5;
          fVar2 = (float)(&DAT_1005da70)[psVar6[1]] * fVar1 - pfVar5[1];
          local_8 = fVar2 * fVar2 + fVar3 * fVar3 + local_8;
          pfVar5 = param_2;
          psVar6 = param_1;
        } while (uVar4 != 0);
      }
      fVar1 = *param_6;
      param_6 = param_6 + 1;
      if (param_5 < 1) break;
      *param_7 = local_8 / fVar1;
      param_7 = param_7 + 1;
      param_3 = param_3 + 1;
    }
    *param_7 = local_8 / fVar1;
  }
  return;
}


