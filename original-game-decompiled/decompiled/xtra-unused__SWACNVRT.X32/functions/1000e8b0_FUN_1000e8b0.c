
/* ==== FUN_1000e8b0 @ 1000e8b0 ==== 
 * signature: float10 __stdcall FUN_1000e8b0(float * param_1, int param_2, int * param_3, int * param_4, int param_5)
 * body: 1000e8b0-1000e999
 */

float10 FUN_1000e8b0(float *param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  float local_14;
  int local_c;
  int local_8;
  float local_4;
  
  psVar3 = (short *)(param_2 + 0xc);
  iVar2 = 0;
  *param_4 = 0;
  local_4 = 0.0;
  local_8 = 0;
  if (0 < param_5) {
    iVar4 = 0;
    local_c = param_5;
    local_8 = param_5;
    do {
      iVar5 = 0;
      local_14 = 0.0;
      if (0 < *psVar3) {
        do {
          fVar1 = *param_1;
          param_1 = param_1 + 1;
          if (local_14 <= fVar1) {
            iVar4 = iVar2 + iVar5;
            local_14 = fVar1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *psVar3);
      }
      *param_3 = iVar4;
      param_3 = param_3 + 1;
      iVar2 = iVar2 + *psVar3;
      psVar3 = psVar3 + 1;
      if (local_4 < local_14) {
        local_4 = local_14;
        *param_4 = iVar4;
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  if (local_8 < 0x27) {
    local_8 = 0x27 - local_8;
    do {
      *param_3 = iVar2;
      param_3 = param_3 + 1;
      iVar2 = iVar2 + *psVar3;
      psVar3 = psVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return (float10)local_4;
}


