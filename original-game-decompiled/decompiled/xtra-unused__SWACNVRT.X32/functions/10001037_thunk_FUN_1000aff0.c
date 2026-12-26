
/* ==== thunk_FUN_1000aff0 @ 10001037 ==== 
 * signature: undefined __stdcall thunk_FUN_1000aff0(float * param_1, float * param_2, float * param_3, float * param_4, short * param_5, int param_6)
 * body: 10001037-1000103b
 * thunk to: FUN_1000aff0
 */

void thunk_FUN_1000aff0(float *param_1,float *param_2,float *param_3,float *param_4,short *param_5,
                       int param_6)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fStack_c;
  float fStack_8;
  int iStack_4;
  
  if (0 < param_6) {
    iStack_4 = param_6;
    while( true ) {
      fStack_8 = 0.0;
      fStack_c = 0.0;
      iVar1 = (int)*param_5;
      if (0 < iVar1) {
        fStack_c = 0.0;
        fStack_8 = 0.0;
        pfVar2 = param_1;
        pfVar3 = param_2;
        do {
          iVar1 = iVar1 + -1;
          param_1 = pfVar2 + 2;
          param_2 = pfVar3 + 2;
          fStack_8 = (pfVar3[1] + pfVar2[1]) * (pfVar3[1] + pfVar2[1]) +
                     (*pfVar3 + *pfVar2) * (*pfVar3 + *pfVar2) + fStack_8;
          fStack_c = (pfVar2[1] - pfVar3[1]) * (pfVar2[1] - pfVar3[1]) +
                     (*pfVar2 - *pfVar3) * (*pfVar2 - *pfVar3) + fStack_c;
          pfVar2 = param_1;
          pfVar3 = param_2;
        } while (0 < iVar1);
      }
      param_5 = param_5 + 1;
      iStack_4 = iStack_4 + -1;
      *param_3 = fStack_8 * 0.5;
      if (iStack_4 == 0) break;
      *param_4 = fStack_c * 0.5;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    }
    *param_4 = fStack_c * 0.5;
  }
  return;
}


