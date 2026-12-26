
/* ==== thunk_FUN_1000e9e0 @ 10001532 ==== 
 * signature: float10 __stdcall thunk_FUN_1000e9e0(int param_1, int param_2, int * param_3, int * param_4, int param_5)
 * body: 10001532-10001536
 * thunk to: FUN_1000e9e0
 */

float10 thunk_FUN_1000e9e0(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_4;
  
  iVar2 = 0;
  uStack_4 = 0;
  iStack_c = 0;
  *param_4 = 0;
  if (0 < param_5) {
    iVar1 = 0;
    piStack_14 = param_3;
    iStack_10 = param_5;
    iStack_c = param_5;
    psVar5 = (short *)(param_2 + 0xc);
    do {
      uVar4 = 0;
      for (iVar3 = iVar2; iVar3 < *psVar5 + iVar2; iVar3 = iVar3 + 1) {
        if (uVar4 < *(uint *)(param_1 + iVar3 * 4)) {
          uVar4 = *(uint *)(param_1 + iVar3 * 4);
          iVar1 = iVar3;
        }
      }
      *piStack_14 = iVar1;
      if (uStack_4 < uVar4) {
        *param_4 = iVar1;
        uStack_4 = uVar4;
      }
      piStack_14 = piStack_14 + 1;
      iVar2 = iVar2 + *psVar5;
      psVar5 = psVar5 + 1;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  if (iStack_c < 0x27) {
    piVar6 = param_3 + iStack_c;
    iVar1 = 0x27 - iStack_c;
    psVar5 = (short *)(param_2 + 0xc) + iStack_c;
    do {
      *piVar6 = iVar2;
      iVar2 = iVar2 + *psVar5;
      piVar6 = piVar6 + 1;
      iVar1 = iVar1 + -1;
      psVar5 = psVar5 + 1;
    } while (iVar1 != 0);
  }
  return (float10)*(float *)(param_1 + *param_4 * 4);
}


