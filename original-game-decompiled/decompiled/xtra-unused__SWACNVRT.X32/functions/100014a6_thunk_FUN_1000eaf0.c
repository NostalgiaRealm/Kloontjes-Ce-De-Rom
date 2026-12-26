
/* ==== thunk_FUN_1000eaf0 @ 100014a6 ==== 
 * signature: float10 __stdcall thunk_FUN_1000eaf0(int param_1, int * param_2, float * param_3, int * param_4, int param_5)
 * body: 100014a6-100014aa
 * thunk to: FUN_1000eaf0
 */

float10 thunk_FUN_1000eaf0(int param_1,int *param_2,float *param_3,int *param_4,int param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fStack_8;
  
  iVar3 = 0;
  fStack_8 = 0.0;
  *param_4 = 0;
  if (0 < param_5) {
    do {
      iVar1 = *param_2;
      param_2 = param_2 + 1;
      fVar2 = *(float *)(param_1 + iVar1 * 4) * *param_3;
      if (fStack_8 < fVar2) {
        *param_4 = iVar3;
        fStack_8 = fVar2;
      }
      iVar3 = iVar3 + 1;
      param_3 = param_3 + 1;
    } while (iVar3 < param_5);
  }
  return (float10)fStack_8;
}


