
/* ==== FUN_1000c5c0 @ 1000c5c0 ==== 
 * signature: undefined __stdcall FUN_1000c5c0(float * param_1, float * param_2, int param_3, int param_4)
 * body: 1000c5c0-1000c608
 */

void FUN_1000c5c0(float *param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = param_3 / 2;
  if (0 < iVar2) {
    pfVar3 = param_1 + param_3 + -1;
    while( true ) {
      *param_1 = *param_2 * *param_1;
      fVar1 = *param_2;
      param_2 = param_2 + param_4;
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) break;
      *pfVar3 = fVar1 * *pfVar3;
      pfVar3 = pfVar3 + -1;
      param_1 = param_1 + 1;
    }
    *pfVar3 = fVar1 * *pfVar3;
  }
  return;
}


