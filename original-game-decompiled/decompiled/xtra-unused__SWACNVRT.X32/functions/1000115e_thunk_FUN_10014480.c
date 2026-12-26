
/* ==== thunk_FUN_10014480 @ 1000115e ==== 
 * signature: undefined __stdcall thunk_FUN_10014480(float * param_1, float * param_2, float * param_3, int param_4, int param_5)
 * body: 1000115e-10001162
 * thunk to: FUN_10014480
 */

void thunk_FUN_10014480(float *param_1,float *param_2,float *param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float fStack_4;
  
  if (0 < param_4) {
    do {
      fStack_4 = 0.0;
      if (0 < param_5) {
        fStack_4 = 0.0;
        iVar3 = param_5;
        pfVar4 = param_2;
        do {
          fVar1 = *pfVar4;
          fVar2 = *param_1;
          pfVar4 = pfVar4 + 1;
          param_1 = param_1 + 1;
          iVar3 = iVar3 + -1;
          fStack_4 = fVar1 * fVar2 + fStack_4;
        } while (iVar3 != 0);
      }
      param_4 = param_4 + -1;
      *param_3 = fStack_4;
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}


