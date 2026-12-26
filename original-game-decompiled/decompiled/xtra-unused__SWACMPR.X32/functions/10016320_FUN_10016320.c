
/* ==== FUN_10016320 @ 10016320 ==== 
 * signature: float10 __stdcall FUN_10016320(int param_1, int param_2, int * param_3, int * param_4, int param_5)
 * body: 10016320-100163f6
 */

float10 FUN_10016320(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  int local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  iVar2 = 0;
  local_10 = 0;
  local_14 = 0;
  *param_4 = 0;
  if (0 < param_5) {
    iVar1 = 0;
    local_c = param_3;
    local_8 = param_5;
    local_14 = param_5;
    psVar5 = (short *)(param_2 + 0xc);
    do {
      uVar4 = 0;
      for (iVar3 = iVar2; iVar3 < *psVar5 + iVar2; iVar3 = iVar3 + 1) {
        if (uVar4 < *(uint *)(param_1 + iVar3 * 4)) {
          uVar4 = *(uint *)(param_1 + iVar3 * 4);
          iVar1 = iVar3;
        }
      }
      *local_c = iVar1;
      if (local_10 < uVar4) {
        *param_4 = iVar1;
        local_10 = uVar4;
      }
      local_c = local_c + 1;
      iVar2 = iVar2 + *psVar5;
      psVar5 = psVar5 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if (local_14 < 0x27) {
    piVar6 = param_3 + local_14;
    iVar1 = 0x27 - local_14;
    psVar5 = (short *)(param_2 + 0xc) + local_14;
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


