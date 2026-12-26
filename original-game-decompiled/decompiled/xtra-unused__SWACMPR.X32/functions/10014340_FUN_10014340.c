
/* ==== FUN_10014340 @ 10014340 ==== 
 * signature: undefined4 __stdcall FUN_10014340(float * param_1, float * param_2, double param_3, float * param_4, float * param_5, short * param_6, short param_7, short param_8, double param_9)
 * body: 10014340-1001445f
 */

undefined4
FUN_10014340(float *param_1,float *param_2,double param_3,float *param_4,float *param_5,
            short *param_6,short param_7,short param_8,double param_9)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  short *psVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float local_c;
  float local_8;
  int local_4;
  
  if (0 < param_8) {
    local_4 = (int)param_8;
    psVar4 = param_6;
    pfVar3 = param_4;
    pfVar5 = param_5;
    while( true ) {
      local_c = 0.0;
      local_8 = 0.0;
      iVar6 = (int)*psVar4;
      if (iVar6 != 0) {
        local_c = 0.0;
        local_8 = 0.0;
        do {
          iVar6 = iVar6 + -1;
          local_c = *param_1 + local_c;
          fVar1 = *param_2;
          fVar2 = *param_1;
          param_2 = param_2 + 1;
          param_1 = param_1 + 1;
          local_8 = fVar1 * fVar2 + local_8;
        } while (iVar6 != 0);
      }
      psVar4 = psVar4 + 1;
      local_4 = local_4 + -1;
      *pfVar3 = (float)param_3 * local_c;
      if (local_4 == 0) break;
      *pfVar5 = (float)param_3 * local_8;
      pfVar3 = pfVar3 + 1;
      pfVar5 = pfVar5 + 1;
    }
    *pfVar5 = (float)param_3 * local_8;
  }
  iVar6 = (int)param_8;
  if (iVar6 < param_7) {
    iVar7 = param_7 - iVar6;
    psVar4 = param_6 + iVar6;
    pfVar3 = param_5 + iVar6;
    pfVar5 = param_4 + iVar6;
    while( true ) {
      local_c = 0.0;
      iVar6 = (int)*psVar4;
      if (iVar6 != 0) {
        local_c = 0.0;
        do {
          iVar6 = iVar6 + -1;
          local_c = local_c + *param_1;
          param_1 = param_1 + 1;
        } while (iVar6 != 0);
      }
      psVar4 = psVar4 + 1;
      iVar7 = iVar7 + -1;
      *pfVar5 = (float)param_3 * local_c;
      fVar1 = (float)param_3 * local_c * (float)param_9;
      if (iVar7 == 0) break;
      *pfVar3 = fVar1;
      pfVar3 = pfVar3 + 1;
      pfVar5 = pfVar5 + 1;
    }
    *pfVar3 = fVar1;
  }
  return 1;
}


