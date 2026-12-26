
/* ==== FUN_1000f0b0 @ 1000f0b0 ==== 
 * signature: undefined __stdcall FUN_1000f0b0(short * param_1, float * param_2, short * param_3, float * param_4, int param_5, float * param_6, float * param_7)
 * body: 1000f0b0-1000f144
 */

void FUN_1000f0b0(short *param_1,float *param_2,short *param_3,float *param_4,int param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  short *psVar4;
  float *pfVar5;
  float *pfVar6;
  float local_4;
  
  while (0 < param_5) {
    param_5 = param_5 + -1;
    fVar1 = *param_4;
    param_4 = param_4 + 1;
    local_4 = 0.0;
    iVar3 = (int)*param_3;
    if (0 < iVar3) {
      local_4 = 0.0;
      psVar4 = param_1;
      pfVar5 = param_2;
      pfVar6 = param_7;
      do {
        param_1 = psVar4 + 1;
        param_2 = pfVar5 + 1;
        param_7 = pfVar6 + 1;
        iVar3 = iVar3 + -1;
        fVar2 = (float)(&DAT_100437d0)[*psVar4] * fVar1 - *pfVar5;
        *pfVar6 = fVar2;
        local_4 = fVar2 * fVar2 + local_4;
        psVar4 = param_1;
        pfVar5 = param_2;
        pfVar6 = param_7;
      } while (iVar3 != 0);
    }
    *param_6 = local_4;
    param_3 = param_3 + 1;
    param_6 = param_6 + 1;
  }
  return;
}


