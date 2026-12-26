
/* ==== FUN_100031b0 @ 100031b0 ==== 
 * signature: uint __cdecl FUN_100031b0(int * param_1)
 * body: 100031b0-1000333a
 */

uint __cdecl FUN_100031b0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = param_1[0x4a];
  if (iVar3 == 1) {
    iVar3 = param_1[0x4b];
    param_1[0x4f] = *(int *)(iVar3 + 0x1c);
    param_1[0x50] = *(int *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x34) = 1;
    *(undefined4 *)(iVar3 + 0x38) = 1;
    *(undefined4 *)(iVar3 + 0x3c) = 1;
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0x44) = 1;
    uVar4 = *(uint *)(iVar3 + 0xc);
    uVar1 = *(uint *)(iVar3 + 0x20);
    uVar5 = uVar1 % uVar4;
    if (uVar5 == 0) {
      uVar5 = uVar4;
    }
    *(uint *)(iVar3 + 0x48) = uVar5;
    param_1[0x51] = 1;
    param_1[0x52] = 0;
    return uVar1 / uVar4;
  }
  if ((iVar3 < 1) || (4 < iVar3)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    *(int *)(*param_1 + 0x18) = param_1[0x4a];
    *(undefined4 *)(*param_1 + 0x1c) = 4;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = FUN_10006720(param_1[7],param_1[0x45] << 3);
  param_1[0x4f] = iVar3;
  iVar3 = 0;
  uVar4 = FUN_10006720(param_1[8],param_1[0x46] << 3);
  param_1[0x50] = uVar4;
  param_1[0x51] = 0;
  if (0 < param_1[0x4a]) {
    do {
      iVar2 = param_1[iVar3 + 0x4b];
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 8);
      *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0xc);
      *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x34) * *(int *)(iVar2 + 0xc);
      *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x24) * *(int *)(iVar2 + 0x34);
      uVar4 = *(uint *)(iVar2 + 0x1c) % *(uint *)(iVar2 + 0x34);
      if (uVar4 == 0) {
        uVar4 = *(uint *)(iVar2 + 0x34);
      }
      *(uint *)(iVar2 + 0x44) = uVar4;
      uVar4 = *(uint *)(iVar2 + 0x20) % *(uint *)(iVar2 + 0x38);
      if (uVar4 == 0) {
        uVar4 = *(uint *)(iVar2 + 0x38);
      }
      *(uint *)(iVar2 + 0x48) = uVar4;
      uVar4 = *(uint *)(iVar2 + 0x3c);
      uVar1 = uVar4;
      if (10 < (int)(param_1[0x51] + uVar4)) {
        *(undefined4 *)(*param_1 + 0x14) = 10;
        (**(code **)*param_1)(param_1);
      }
      for (; 0 < (int)uVar1; uVar1 = uVar1 - 1) {
        uVar4 = param_1[0x51];
        param_1[uVar4 + 0x52] = iVar3;
        param_1[0x51] = param_1[0x51] + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x4a]);
  }
  return uVar4;
}


