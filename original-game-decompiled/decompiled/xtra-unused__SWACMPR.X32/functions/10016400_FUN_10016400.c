
/* ==== FUN_10016400 @ 10016400 ==== 
 * signature: float10 __stdcall FUN_10016400(int param_1, int * param_2, float * param_3, int * param_4, int param_5)
 * body: 10016400-10016462
 */

float10 FUN_10016400(int param_1,int *param_2,float *param_3,int *param_4,int param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float local_8;
  
  iVar3 = 0;
  local_8 = 0.0;
  *param_4 = 0;
  if (0 < param_5) {
    do {
      iVar1 = *param_2;
      param_2 = param_2 + 1;
      fVar2 = *(float *)(param_1 + iVar1 * 4) * *param_3;
      if (local_8 < fVar2) {
        *param_4 = iVar3;
        local_8 = fVar2;
      }
      iVar3 = iVar3 + 1;
      param_3 = param_3 + 1;
    } while (iVar3 < param_5);
  }
  return (float10)local_8;
}


