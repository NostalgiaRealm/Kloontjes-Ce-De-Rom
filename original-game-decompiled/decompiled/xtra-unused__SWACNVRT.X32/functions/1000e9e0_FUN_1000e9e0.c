
/* ==== FUN_1000e9e0 @ 1000e9e0 ==== 
 * signature: float10 __stdcall FUN_1000e9e0(int param_1, int param_2, int * param_3, int * param_4, int param_5)
 * body: 1000e9e0-1000eab6
 */

float10 FUN_1000e9e0(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  int *local_14;
  int local_10;
  int local_c;
  uint local_4;
  
  iVar2 = 0;
  local_4 = 0;
  local_c = 0;
  *param_4 = 0;
  if (0 < param_5) {
    iVar1 = 0;
    local_14 = param_3;
    local_10 = param_5;
    local_c = param_5;
    psVar5 = (short *)(param_2 + 0xc);
    do {
      uVar4 = 0;
      for (iVar3 = iVar2; iVar3 < *psVar5 + iVar2; iVar3 = iVar3 + 1) {
        if (uVar4 < *(uint *)(param_1 + iVar3 * 4)) {
          uVar4 = *(uint *)(param_1 + iVar3 * 4);
          iVar1 = iVar3;
        }
      }
      *local_14 = iVar1;
      if (local_4 < uVar4) {
        *param_4 = iVar1;
        local_4 = uVar4;
      }
      local_14 = local_14 + 1;
      iVar2 = iVar2 + *psVar5;
      psVar5 = psVar5 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if (local_c < 0x27) {
    piVar6 = param_3 + local_c;
    iVar1 = 0x27 - local_c;
    psVar5 = (short *)(param_2 + 0xc) + local_c;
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


