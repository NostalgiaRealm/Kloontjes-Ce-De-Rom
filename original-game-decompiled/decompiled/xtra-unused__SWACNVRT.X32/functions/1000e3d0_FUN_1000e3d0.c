
/* ==== FUN_1000e3d0 @ 1000e3d0 ==== 
 * signature: undefined __stdcall FUN_1000e3d0(float * param_1, float * param_2, float * param_3, short param_4, short param_5)
 * body: 1000e3d0-1000e439
 */

void FUN_1000e3d0(float *param_1,float *param_2,float *param_3,short param_4,short param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float local_4;
  
  if (0 < param_5) {
    iVar6 = (int)param_5;
    do {
      pfVar4 = param_2 + 1;
      local_4 = DAT_100858e4;
      if (0 < param_4) {
        iVar3 = (int)param_4;
        pfVar5 = param_3;
        do {
          fVar1 = *pfVar5;
          fVar2 = *param_2;
          param_2 = param_2 + 1;
          pfVar5 = pfVar5 + 1;
          iVar3 = iVar3 + -1;
          local_4 = fVar1 * fVar2 + local_4;
        } while (iVar3 != 0);
      }
      iVar6 = iVar6 + -1;
      *param_1 = local_4;
      param_2 = pfVar4;
      param_1 = param_1 + 1;
    } while (iVar6 != 0);
  }
  return;
}


