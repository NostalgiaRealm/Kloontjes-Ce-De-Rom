
/* ==== FUN_100126a0 @ 100126a0 ==== 
 * signature: undefined __stdcall FUN_100126a0(int param_1, int param_2, float * param_3, float * param_4, float * param_5, float * param_6, int param_7)
 * body: 100126a0-10012772
 */

void FUN_100126a0(int param_1,int param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float local_c;
  int local_4;
  
  iVar3 = param_2 + param_7 * -2;
  if (0 < param_1) {
    local_4 = param_1;
    do {
      local_c = 0.0;
      pfVar5 = param_5;
      pfVar6 = param_6;
      if (0 < param_7) {
        local_c = 0.0;
        iVar4 = param_7;
        do {
          fVar1 = *pfVar6;
          fVar2 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar6 = pfVar6 + 1;
          iVar4 = iVar4 + -1;
          local_c = fVar1 * fVar2 + local_c;
        } while (iVar4 != 0);
      }
      iVar4 = iVar3;
      pfVar7 = param_6;
      if (0 < iVar3) {
        do {
          fVar1 = *pfVar6;
          fVar2 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          *pfVar7 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          local_c = fVar1 * fVar2 + local_c;
          pfVar7 = pfVar7 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar4 = param_7;
      if (0 < param_7) {
        do {
          fVar1 = *param_4;
          fVar2 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          *pfVar7 = *param_4;
          param_4 = param_4 + 1;
          local_c = fVar1 * fVar2 + local_c;
          pfVar7 = pfVar7 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_4 = local_4 + -1;
      *param_3 = local_c;
      param_3 = param_3 + 1;
    } while (local_4 != 0);
  }
  return;
}


