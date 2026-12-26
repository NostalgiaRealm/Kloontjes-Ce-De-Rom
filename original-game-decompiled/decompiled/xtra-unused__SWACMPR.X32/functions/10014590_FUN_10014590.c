
/* ==== FUN_10014590 @ 10014590 ==== 
 * signature: undefined __stdcall FUN_10014590(float * param_1, short * param_2, int param_3, short param_4)
 * body: 10014590-10014621
 */

void FUN_10014590(float *param_1,short *param_2,int param_3,short param_4)

{
  short *psVar1;
  float fVar2;
  short sVar3;
  bool bVar4;
  short sVar5;
  float *pfVar6;
  float *pfVar7;
  short local_6;
  float local_4;
  
  local_6 = 1;
  if (0 < param_4) {
    do {
      local_4 = 1e-20;
      psVar1 = param_2 + 1;
      sVar3 = *param_2;
      pfVar6 = *(float **)(param_2 + 2);
      param_2 = param_2 + 4;
      pfVar7 = (float *)(param_3 +
                        (short)((int)((int)*psVar1 + ((int)*psVar1 >> 0x1f & 3U)) >> 2) * 4);
      if (-1 < sVar3) {
        local_4 = 1e-20;
        sVar5 = 1;
        do {
          fVar2 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          local_4 = *pfVar7 * fVar2 + local_4;
          pfVar7 = pfVar7 + 1;
          bVar4 = sVar5 <= sVar3;
          sVar5 = sVar5 + 1;
        } while (bVar4);
      }
      *param_1 = local_4;
      param_1 = param_1 + 1;
      bVar4 = local_6 < param_4;
      local_6 = local_6 + 1;
    } while (bVar4);
  }
  return;
}


