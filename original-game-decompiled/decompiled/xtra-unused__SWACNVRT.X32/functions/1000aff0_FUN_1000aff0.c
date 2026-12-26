
/* ==== FUN_1000aff0 @ 1000aff0 ==== 
 * signature: undefined __stdcall FUN_1000aff0(float * param_1, float * param_2, float * param_3, float * param_4, short * param_5, int param_6)
 * body: 1000aff0-1000b0bd
 */

void FUN_1000aff0(float *param_1,float *param_2,float *param_3,float *param_4,short *param_5,
                 int param_6)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float local_c;
  float local_8;
  int local_4;
  
  if (0 < param_6) {
    local_4 = param_6;
    while( true ) {
      local_8 = 0.0;
      local_c = 0.0;
      iVar1 = (int)*param_5;
      if (0 < iVar1) {
        local_c = 0.0;
        local_8 = 0.0;
        pfVar2 = param_1;
        pfVar3 = param_2;
        do {
          iVar1 = iVar1 + -1;
          param_1 = pfVar2 + 2;
          param_2 = pfVar3 + 2;
          local_8 = (pfVar3[1] + pfVar2[1]) * (pfVar3[1] + pfVar2[1]) +
                    (*pfVar3 + *pfVar2) * (*pfVar3 + *pfVar2) + local_8;
          local_c = (pfVar2[1] - pfVar3[1]) * (pfVar2[1] - pfVar3[1]) +
                    (*pfVar2 - *pfVar3) * (*pfVar2 - *pfVar3) + local_c;
          pfVar2 = param_1;
          pfVar3 = param_2;
        } while (0 < iVar1);
      }
      param_5 = param_5 + 1;
      local_4 = local_4 + -1;
      *param_3 = local_8 * 0.5;
      if (local_4 == 0) break;
      *param_4 = local_c * 0.5;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    }
    *param_4 = local_c * 0.5;
  }
  return;
}


