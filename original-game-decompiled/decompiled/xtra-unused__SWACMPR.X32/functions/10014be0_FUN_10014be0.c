
/* ==== FUN_10014be0 @ 10014be0 ==== 
 * signature: undefined __stdcall FUN_10014be0(float * param_1, float * param_2, float * param_3, float * param_4, short * param_5, int param_6)
 * body: 10014be0-10014cad
 */

void FUN_10014be0(float *param_1,float *param_2,float *param_3,float *param_4,short *param_5,
                 int param_6)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float local_c;
  float local_8;
  int local_4;
  
  if (0 < param_6) {
    local_4 = param_6;
    while( true ) {
      local_c = 0.0;
      local_8 = 0.0;
      iVar2 = (int)*param_5;
      if (0 < iVar2) {
        local_8 = 0.0;
        local_c = 0.0;
        pfVar1 = param_2;
        pfVar3 = param_1;
        do {
          iVar2 = iVar2 + -1;
          param_1 = pfVar3 + 2;
          param_2 = pfVar1 + 2;
          local_c = (pfVar1[1] + pfVar3[1]) * (pfVar1[1] + pfVar3[1]) +
                    (*pfVar1 + *pfVar3) * (*pfVar1 + *pfVar3) + local_c;
          local_8 = (pfVar3[1] - pfVar1[1]) * (pfVar3[1] - pfVar1[1]) +
                    (*pfVar3 - *pfVar1) * (*pfVar3 - *pfVar1) + local_8;
          pfVar1 = param_2;
          pfVar3 = param_1;
        } while (0 < iVar2);
      }
      param_5 = param_5 + 1;
      local_4 = local_4 + -1;
      *param_3 = local_c * 0.5;
      if (local_4 == 0) break;
      *param_4 = local_8 * 0.5;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    }
    *param_4 = local_8 * 0.5;
  }
  return;
}


