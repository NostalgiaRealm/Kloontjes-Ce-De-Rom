
/* ==== FUN_10005470 @ 10005470 ==== 
 * signature: uint __stdcall FUN_10005470(int param_1, int param_2, byte * param_3)
 * body: 10005470-1000561a
 */

uint FUN_10005470(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(iVar1 + 0x28);
  if ((param_2 != iVar6) || (*(int *)(iVar1 + 0x30) <= param_2)) {
    return 0x80040001;
  }
  if (*(int *)(iVar1 + 0x40) == 1) {
    iVar6 = iVar6 + -1;
  }
  else {
    iVar6 = iVar6 + 1;
  }
  *(int *)(iVar1 + 0x28) = iVar6;
  puVar3 = (ushort *)FUN_10007490(*(SIZE_T *)(*(int *)(param_1 + 4) + 0x34));
  if (puVar3 == (ushort *)0x0) {
    return 0x80040002;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x3c) == 0) {
    iVar6 = *(int *)(iVar1 + 0x38);
    if (iVar6 == 3) {
      FUN_10005620((undefined1 *)puVar3,param_3,*(int *)(iVar1 + 0x2c));
    }
    else if (iVar6 == 4) {
      FUN_10005900((undefined1 *)puVar3,param_3,*(int *)(iVar1 + 0x2c));
    }
    else if (iVar6 == 2) {
      FUN_10005940(puVar3,param_3,*(int *)(iVar1 + 0x2c));
    }
    else {
      FUN_100056a0((byte *)puVar3,param_3,*(int *)(iVar1 + 0x2c),param_2);
    }
  }
  else {
    uVar4 = *(uint *)(iVar1 + 0x2c);
    if (*(int *)(iVar1 + 0x3c) == 1) {
      FUN_10005660((undefined1 *)puVar3,param_3,uVar4);
    }
    else {
      puVar8 = puVar3;
      for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)puVar8 = *(undefined4 *)param_3;
        param_3 = param_3 + 4;
        puVar8 = puVar8 + 2;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(byte *)puVar8 = *param_3;
        param_3 = param_3 + 1;
        puVar8 = (ushort *)((int)puVar8 + 1);
      }
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(iVar1 + 0x38);
  if (iVar6 == 1) {
    uVar4 = FUN_100012d0(*(void **)(iVar1 + 0x44),(undefined4 *)puVar3,*(uint *)(iVar1 + 0x34));
    local_4 = *(int *)(*(int *)(param_1 + 4) + 0x34);
  }
  else {
    if ((iVar6 == 0) || (iVar5 = 0x36, iVar6 == 1)) {
      iVar5 = 0x436;
    }
    uVar4 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x24))
                      (*(int **)(iVar1 + 0x20),
                       iVar5 + ((*(int *)(iVar1 + 0x30) - param_2) + -1) * *(int *)(iVar1 + 0x34));
    if (uVar4 == 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      uVar4 = (**(code **)(*piVar2 + 0x1c))
                        (piVar2,puVar3,*(undefined4 *)(*(int *)(param_1 + 4) + 0x34),&local_4);
    }
  }
  FUN_10007480(puVar3);
  if ((uVar4 == 0) && (*(int *)(*(int *)(param_1 + 4) + 0x34) != local_4)) {
    uVar4 = 0x80040001;
  }
  return (uVar4 == 0) - 1 & uVar4;
}


