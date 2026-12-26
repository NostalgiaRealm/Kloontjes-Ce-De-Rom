
/* ==== FUN_10001456 @ 10001456 ==== 
 * signature: float10 __stdcall FUN_10001456(float * param_1, int param_2, int * param_3, int * param_4, int param_5)
 * body: 10001456-1000145a
 */

float10 FUN_10001456(float *param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  float fStack_14;
  int iStack_c;
  int iStack_8;
  float fStack_4;
  
  psVar3 = (short *)(param_2 + 0xc);
  iVar2 = 0;
  *param_4 = 0;
  fStack_4 = 0.0;
  iStack_8 = 0;
  if (0 < param_5) {
    iVar4 = 0;
    iStack_c = param_5;
    iStack_8 = param_5;
    do {
      iVar5 = 0;
      fStack_14 = 0.0;
      if (0 < *psVar3) {
        do {
          fVar1 = *param_1;
          param_1 = param_1 + 1;
          if (fStack_14 <= fVar1) {
            iVar4 = iVar2 + iVar5;
            fStack_14 = fVar1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *psVar3);
      }
      *param_3 = iVar4;
      param_3 = param_3 + 1;
      iVar2 = iVar2 + *psVar3;
      psVar3 = psVar3 + 1;
      if (fStack_4 < fStack_14) {
        fStack_4 = fStack_14;
        *param_4 = iVar4;
      }
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
  }
  if (iStack_8 < 0x27) {
    iStack_8 = 0x27 - iStack_8;
    do {
      *param_3 = iVar2;
      param_3 = param_3 + 1;
      iVar2 = iVar2 + *psVar3;
      psVar3 = psVar3 + 1;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  return (float10)fStack_4;
}


