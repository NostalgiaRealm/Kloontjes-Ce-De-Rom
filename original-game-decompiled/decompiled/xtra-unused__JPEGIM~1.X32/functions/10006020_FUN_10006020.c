
/* ==== FUN_10006020 @ 10006020 ==== 
 * signature: undefined __cdecl FUN_10006020(int * param_1)
 * body: 10006020-10006248
 */

void __cdecl FUN_10006020(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  if (param_1[4] != 0xca) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar2 = param_1[0xc];
  uVar1 = param_1[0xd];
  if ((uint)(iVar2 * 8) < uVar1 || iVar2 * 8 - uVar1 == 0) {
    iVar2 = FUN_10006720(param_1[7],8);
    param_1[0x17] = iVar2;
    iVar2 = FUN_10006720(param_1[8],8);
    param_1[0x18] = iVar2;
    param_1[0x47] = 1;
  }
  else if ((uint)(iVar2 * 4) < uVar1 || iVar2 * 4 - uVar1 == 0) {
    iVar2 = FUN_10006720(param_1[7],4);
    param_1[0x17] = iVar2;
    iVar2 = FUN_10006720(param_1[8],4);
    param_1[0x18] = iVar2;
    param_1[0x47] = 2;
  }
  else if (uVar1 < (uint)(iVar2 * 2)) {
    param_1[0x17] = param_1[7];
    param_1[0x18] = param_1[8];
    param_1[0x47] = 8;
  }
  else {
    iVar2 = FUN_10006720(param_1[7],2);
    param_1[0x17] = iVar2;
    iVar2 = FUN_10006720(param_1[8],2);
    param_1[0x18] = iVar2;
    param_1[0x47] = 4;
  }
  iStack_4 = 0;
  iVar2 = param_1[0x33];
  if (0 < param_1[9]) {
    do {
      iVar4 = param_1[0x47];
      iVar3 = iVar4;
      if (iVar4 < 8) {
        do {
          if ((param_1[0x45] * iVar4 < iVar3 * *(int *)(iVar2 + 8) * 2) ||
             (param_1[0x46] * iVar4 < *(int *)(iVar2 + 0xc) * iVar3 * 2)) break;
          iVar3 = iVar3 * 2;
        } while (iVar3 < 8);
      }
      *(int *)(iVar2 + 0x24) = iVar3;
      iVar2 = iVar2 + 0x54;
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < param_1[9]);
  }
  iVar4 = 0;
  iVar2 = param_1[0x33];
  if (0 < param_1[9]) {
    do {
      iVar4 = iVar4 + 1;
      iVar3 = FUN_10006720(*(int *)(iVar2 + 8) * param_1[7] * *(int *)(iVar2 + 0x24),
                           param_1[0x45] << 3);
      *(int *)(iVar2 + 0x28) = iVar3;
      iVar3 = FUN_10006720(*(int *)(iVar2 + 0xc) * *(int *)(iVar2 + 0x24) * param_1[8],
                           param_1[0x46] << 3);
      *(int *)(iVar2 + 0x2c) = iVar3;
      iVar2 = iVar2 + 0x54;
    } while (iVar4 < param_1[9]);
  }
  switch(param_1[0xb]) {
  case 1:
    param_1[0x1b] = 1;
    break;
  case 2:
  case 3:
    param_1[0x1b] = 3;
    break;
  case 4:
  case 5:
    param_1[0x1b] = 4;
    break;
  default:
    param_1[0x1b] = param_1[9];
  }
  if (*(char *)((int)param_1 + 0x4a) == '\0') {
    param_1[0x1c] = param_1[0x1b];
  }
  else {
    param_1[0x1c] = 1;
  }
  iVar2 = FUN_10006260((int)param_1);
  if ((char)iVar2 == '\0') {
    param_1[0x1d] = 1;
    return;
  }
  param_1[0x1d] = param_1[0x46];
  return;
}


