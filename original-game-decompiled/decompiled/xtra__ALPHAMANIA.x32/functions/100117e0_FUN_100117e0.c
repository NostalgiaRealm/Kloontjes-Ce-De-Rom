
/* ==== FUN_100117e0 @ 100117e0 ==== 
 * signature: longlong __stdcall FUN_100117e0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 100117e0-10011979
 */

/* WARNING: Type propagation algorithm not settling */

longlong FUN_100117e0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  float local_8 [2];
  
  iVar4 = 0;
  local_8[1] = 0.0;
  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(iVar5 + 0x1c) == 4) {
    iVar5 = 0;
    if (*(int *)(param_5 + 0x24) != 0) {
      iVar4 = FUN_10006430(*(int *)(param_5 + 0x24));
      iVar5 = FUN_10006440(*(int *)(param_5 + 0x24));
    }
    if ((iVar4 == 0) || (iVar5 == 0)) {
      iVar4 = FUN_10006430(param_4 + 4);
      iVar5 = FUN_10006440(param_4 + 4);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
    iVar1 = FUN_10006430((int)(param_3 + 1));
    *(int *)(*(int *)(param_1 + 4) + 0x58) = (iVar2 * iVar4) / iVar1;
    iVar4 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar4 + 0x4c);
    iVar1 = FUN_10006440((int)(param_3 + 1));
    *(int *)(iVar4 + 0x5c) = (iVar2 * iVar5) / iVar1;
  }
  else {
    local_8[0] = (float)*(int *)(iVar5 + 0x24);
    lVar6 = __ftol();
    *(int *)(iVar5 + 0x58) = *(int *)(iVar5 + 0x50) + (int)lVar6;
    iVar5 = *(int *)(param_1 + 4);
    local_8[0] = (float)*(int *)(iVar5 + 0x24);
    lVar6 = __ftol();
    uVar3 = (uint)((ulonglong)lVar6 >> 0x20);
    *(int *)(iVar5 + 0x5c) = *(int *)(iVar5 + 0x54) + (int)lVar6;
    if (*(int *)(*(int *)(param_1 + 4) + 0x58) == 0) {
      return (ulonglong)uVar3 << 0x20;
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x5c) == 0) {
      return (ulonglong)uVar3 << 0x20;
    }
  }
  iVar5 = (**(code **)*param_2)(local_8 + 1);
  iVar4 = FUN_10006440((int)(param_2 + 1));
  iVar2 = FUN_10006430((int)(param_2 + 1));
  *(int *)(*(int *)(param_1 + 4) + 0x68) =
       iVar5 + param_2[0xf] * (iVar4 >> 1) + param_2[0xb] * (iVar2 >> 1);
  iVar5 = (**(code **)*param_3)(local_8);
  iVar4 = FUN_10006440((int)(param_2 + 1));
  iVar2 = FUN_10006430((int)(param_2 + 1));
  *(int *)(*(int *)(param_1 + 4) + 0x6c) =
       param_2[0xb] * (iVar2 >> 1) + iVar5 + param_2[0xf] * (iVar4 >> 1);
  return ZEXT48(param_2) << 0x20;
}


