
/* ==== FUN_10004680 @ 10004680 ==== 
 * signature: undefined4 __cdecl FUN_10004680(int * param_1)
 * body: 10004680-10004a12
 */

uint __cdecl FUN_10004680(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  byte *local_18;
  int local_14;
  int *piStack_8;
  int iStack_4;
  
  puVar5 = (undefined4 *)param_1[6];
  local_18 = (byte *)*puVar5;
  local_14 = puVar5[1];
  if (*(char *)(param_1[0x66] + 0x51) == '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x3b;
    (**(code **)*param_1)(param_1);
  }
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  bVar2 = *local_18;
  local_18 = local_18 + 1;
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  bVar3 = *local_18;
  local_18 = local_18 + 1;
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  pbVar1 = local_18 + 1;
  bVar4 = *local_18;
  uVar6 = (uint)bVar4;
  if (((uVar6 * 2 + 6 != (uint)bVar2 * 0x100 + (uint)bVar3) || (bVar4 == 0)) || (4 < bVar4)) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  *(undefined4 *)(*param_1 + 0x14) = 100;
  *(uint *)(*param_1 + 0x18) = uVar6;
  (**(code **)(*param_1 + 4))(param_1,1);
  param_1[0x4a] = uVar6;
  iStack_4 = 0;
  local_18 = pbVar1;
  if (uVar6 != 0) {
    piStack_8 = param_1 + 0x4b;
    do {
      if (local_14 == 0) {
        uVar7 = (*(code *)puVar5[3])(param_1);
        if ((char)uVar7 == '\0') {
          return uVar7 & 0xffffff00;
        }
        local_18 = (byte *)*puVar5;
        local_14 = puVar5[1];
      }
      local_14 = local_14 + -1;
      uVar7 = (uint)*local_18;
      local_18 = local_18 + 1;
      if (local_14 == 0) {
        uVar8 = (*(code *)puVar5[3])(param_1);
        if ((char)uVar8 == '\0') {
          return uVar8 & 0xffffff00;
        }
        local_18 = (byte *)*puVar5;
        local_14 = puVar5[1];
      }
      puVar11 = (uint *)param_1[0x33];
      local_14 = local_14 + -1;
      bVar2 = *local_18;
      local_18 = local_18 + 1;
      iVar10 = 0;
      if (0 < param_1[9]) {
        do {
          if (*puVar11 == uVar7) goto LAB_1000486f;
          iVar10 = iVar10 + 1;
          puVar11 = puVar11 + 0x15;
        } while (iVar10 < param_1[9]);
      }
      *(undefined4 *)(*param_1 + 0x14) = 5;
      *(uint *)(*param_1 + 0x18) = uVar7;
      (**(code **)*param_1)(param_1);
LAB_1000486f:
      *piStack_8 = (int)puVar11;
      puVar11[5] = (uint)(bVar2 >> 4);
      puVar11[6] = bVar2 & 0xf;
      iVar10 = *param_1;
      *(uint *)(iVar10 + 0x18) = uVar7;
      *(uint *)(iVar10 + 0x1c) = puVar11[5];
      *(uint *)(iVar10 + 0x20) = puVar11[6];
      *(undefined4 *)(*param_1 + 0x14) = 0x65;
      (**(code **)(*param_1 + 4))(param_1,1);
      piStack_8 = piStack_8 + 1;
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < (int)uVar6);
  }
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  param_1[0x5c] = (uint)*local_18;
  local_18 = local_18 + 1;
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  param_1[0x5d] = (uint)*local_18;
  local_18 = local_18 + 1;
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  bVar2 = *local_18;
  param_1[0x5f] = bVar2 & 0xf;
  param_1[0x5e] = (uint)(bVar2 >> 4);
  iVar10 = *param_1;
  *(int *)(iVar10 + 0x18) = param_1[0x5c];
  *(int *)(iVar10 + 0x1c) = param_1[0x5d];
  *(int *)(iVar10 + 0x20) = param_1[0x5e];
  *(int *)(iVar10 + 0x24) = param_1[0x5f];
  *(undefined4 *)(*param_1 + 0x14) = 0x66;
  uVar9 = (**(code **)(*param_1 + 4))(param_1,1);
  *(undefined4 *)(param_1[0x66] + 0x54) = 0;
  param_1[0x21] = param_1[0x21] + 1;
  *puVar5 = local_18 + 1;
  puVar5[1] = local_14 + -1;
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}


