
/* ==== thunk_FUN_1000a450 @ 100010c8 ==== 
 * signature: undefined __stdcall thunk_FUN_1000a450(float * param_1, float * param_2, short * param_3, int param_4, int param_5, short param_6)
 * body: 100010c8-100010cc
 * thunk to: FUN_1000a450
 */

void thunk_FUN_1000a450(float *param_1,float *param_2,short *param_3,int param_4,int param_5,
                       short param_6)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fStack_c;
  float fStack_8;
  int iStack_4;
  
  if (0 < param_6) {
    iStack_4 = (int)param_6;
    do {
      fStack_8 = 1e-20;
      fStack_c = 0.0;
      if (0 < *param_3) {
        fStack_8 = 1e-20;
        fStack_c = 0.0;
        iVar3 = (int)*param_3;
        pfVar5 = (float *)(param_4 + (param_3[1] >> 2) * 4);
        pfVar2 = *(float **)(param_3 + 2);
        pfVar4 = (float *)(param_5 + (param_3[1] >> 2) * 4);
        do {
          fVar1 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          iVar3 = iVar3 + -1;
          fStack_8 = *pfVar2 * fVar1 + fStack_8;
          fStack_c = *pfVar2 * *pfVar4 + fStack_c;
          pfVar2 = pfVar2 + 1;
          pfVar4 = pfVar4 + 1;
        } while (iVar3 != 0);
      }
      *param_2 = fStack_8;
      param_2 = param_2 + 1;
      param_3 = param_3 + 4;
      *param_1 = fStack_c;
      iStack_4 = iStack_4 + -1;
      param_1 = param_1 + 1;
    } while (iStack_4 != 0);
  }
  return;
}


