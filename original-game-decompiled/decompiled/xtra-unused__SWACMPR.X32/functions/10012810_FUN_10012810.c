
/* ==== FUN_10012810 @ 10012810 ==== 
 * signature: undefined4 __stdcall FUN_10012810(int param_1, int * param_2, undefined4 param_3, int * param_4, int param_5, int * param_6)
 * body: 10012810-100129a6
 */

undefined4
FUN_10012810(int param_1,int *param_2,undefined4 param_3,int *param_4,int param_5,int *param_6)

{
  uint *puVar1;
  uint *_Memory;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_18;
  uint local_14 [5];
  
  *param_4 = 0;
  local_14[4] = 8;
  *param_6 = -1;
  if (*param_2 == 0) {
    return 1;
  }
  if (DAT_1002fe2c == 0) {
    local_14[2] = param_2[3];
    *param_6 = -1;
  }
  else if (DAT_1002fe2c == 1) {
    if (DAT_1003b7e4 != 0) {
      if ((uint)param_2[3] <= (uint)(*(int *)(param_1 + 0xa0) + *(int *)(param_1 + 0x70)))
      goto LAB_100128a0;
      DAT_1003b7e4 = 0;
    }
    iVar3 = FUN_100127d0(param_1,*(int *)(param_1 + 0xc));
    local_14[2] = DAT_1003b7d8 + iVar3;
    *param_6 = param_2[3] - local_14[2];
  }
LAB_100128a0:
  local_14[0] = param_2[1] - param_2[2];
  if (local_14[2] <= local_14[0]) {
    local_14[0] = local_14[2];
  }
  local_14[1] = local_14[2] - local_14[0];
  local_14[2] = param_2[2];
  local_14[3] = 0;
  local_18 = 0;
  do {
    uVar4 = *(uint *)((int)local_14 + local_18) >> 3;
    _Memory = _malloc(uVar4 * 4);
    FUN_10013590((uint *)*param_2,(uint)param_2[1] >> 2,*(uint *)((int)local_14 + local_18 + 8),
                 _Memory,(int *)(local_14 + 4),0,uVar4);
    uVar2 = param_2[2] + uVar4 * 8;
    param_2[3] = param_2[3] + uVar4 * -8;
    param_2[2] = uVar2;
    if ((uint)param_2[1] <= uVar2) {
      param_2[2] = uVar2 - param_2[1];
    }
    iVar3 = 0;
    if (uVar4 != 0) {
      do {
        puVar1 = _Memory + iVar3;
        iVar3 = iVar3 + 1;
        *(char *)(param_5 + -1 + iVar3) = (char)*puVar1;
      } while (iVar3 < (int)uVar4);
    }
    param_5 = param_5 + uVar4;
    *param_4 = *param_4 + uVar4;
    _free(_Memory);
    local_18 = local_18 + 4;
  } while (local_18 < 8);
  if (local_14[1] == 0) {
    DAT_1003b7d8 = local_14[0] & 7;
  }
  else {
    DAT_1003b7d8 = local_14[1] & 7;
    if ((local_14[0] & 7) != 0) {
      FUN_10004db0(1,0);
      return 0;
    }
  }
  return 1;
}


