
/* ==== FUN_1000a450 @ 1000a450 ==== 
 * signature: undefined __stdcall FUN_1000a450(float * param_1, float * param_2, short * param_3, int param_4, int param_5, short param_6)
 * body: 1000a450-1000a4fe
 */

void FUN_1000a450(float *param_1,float *param_2,short *param_3,int param_4,int param_5,short param_6
                 )

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float local_c;
  float local_8;
  int local_4;
  
  if (0 < param_6) {
    local_4 = (int)param_6;
    do {
      local_8 = 1e-20;
      local_c = 0.0;
      if (0 < *param_3) {
        local_8 = 1e-20;
        local_c = 0.0;
        iVar3 = (int)*param_3;
        pfVar5 = (float *)(param_4 + (param_3[1] >> 2) * 4);
        pfVar2 = *(float **)(param_3 + 2);
        pfVar4 = (float *)(param_5 + (param_3[1] >> 2) * 4);
        do {
          fVar1 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          iVar3 = iVar3 + -1;
          local_8 = *pfVar2 * fVar1 + local_8;
          local_c = *pfVar2 * *pfVar4 + local_c;
          pfVar2 = pfVar2 + 1;
          pfVar4 = pfVar4 + 1;
        } while (iVar3 != 0);
      }
      *param_2 = local_8;
      param_2 = param_2 + 1;
      param_3 = param_3 + 4;
      *param_1 = local_c;
      local_4 = local_4 + -1;
      param_1 = param_1 + 1;
    } while (local_4 != 0);
  }
  return;
}


