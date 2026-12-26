
/* ==== thunk_FUN_1000e3d0 @ 1000137a ==== 
 * signature: undefined __stdcall thunk_FUN_1000e3d0(float * param_1, float * param_2, float * param_3, short param_4, short param_5)
 * body: 1000137a-1000137e
 * thunk to: FUN_1000e3d0
 */

void thunk_FUN_1000e3d0(float *param_1,float *param_2,float *param_3,short param_4,short param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fStack_4;
  
  if (0 < param_5) {
    iVar6 = (int)param_5;
    do {
      pfVar4 = param_2 + 1;
      fStack_4 = DAT_100858e4;
      if (0 < param_4) {
        iVar3 = (int)param_4;
        pfVar5 = param_3;
        do {
          fVar1 = *pfVar5;
          fVar2 = *param_2;
          param_2 = param_2 + 1;
          pfVar5 = pfVar5 + 1;
          iVar3 = iVar3 + -1;
          fStack_4 = fVar1 * fVar2 + fStack_4;
        } while (iVar3 != 0);
      }
      iVar6 = iVar6 + -1;
      *param_1 = fStack_4;
      param_2 = pfVar4;
      param_1 = param_1 + 1;
    } while (iVar6 != 0);
  }
  return;
}


