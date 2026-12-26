
/* ==== FUN_100039c0 @ 100039c0 ==== 
 * signature: undefined4 __cdecl FUN_100039c0(int * param_1)
 * body: 100039c0-10003c37
 */

uint __cdecl FUN_100039c0(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  int local_18;
  byte abStack_14 [4];
  char cStack_10;
  byte bStack_f;
  byte bStack_e;
  undefined1 uStack_d;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte bStack_9;
  byte bStack_8;
  byte bStack_7;
  int iStack_4;
  
  puVar2 = (undefined4 *)param_1[6];
  pbVar6 = (byte *)*puVar2;
  iVar8 = puVar2[1];
  if (iVar8 == 0) {
    uVar3 = (*(code *)puVar2[3])(param_1);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    pbVar6 = (byte *)*puVar2;
    iVar8 = puVar2[1];
  }
  iVar8 = iVar8 + -1;
  bVar1 = *pbVar6;
  pbVar6 = pbVar6 + 1;
  if (iVar8 == 0) {
    uVar3 = (*(code *)puVar2[3])(param_1);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    pbVar6 = (byte *)*puVar2;
    iVar8 = puVar2[1];
  }
  iVar8 = iVar8 + -1;
  pbVar7 = pbVar6 + 1;
  iVar4 = (uint)bVar1 * 0x100 + (uint)*pbVar6;
  local_18 = iVar4 + -2;
  if (local_18 < 0xe) {
    *(undefined4 *)(*param_1 + 0x14) = 0x4a;
LAB_10003bff:
    *(int *)(*param_1 + 0x18) = local_18;
  }
  else {
    iStack_4 = 0;
    do {
      if (iVar8 == 0) {
        uVar3 = (*(code *)puVar2[3])(param_1);
        if ((char)uVar3 == '\0') {
          return uVar3 & 0xffffff00;
        }
        pbVar7 = (byte *)*puVar2;
        iVar8 = puVar2[1];
      }
      bVar1 = *pbVar7;
      iVar8 = iVar8 + -1;
      pbVar7 = pbVar7 + 1;
      pbVar6 = abStack_14 + iStack_4;
      iStack_4 = iStack_4 + 1;
      *pbVar6 = bVar1;
    } while (iStack_4 < 0xe);
    local_18 = iVar4 + -0x10;
    if ((((abStack_14[0] == 0x4a) && (abStack_14[1] == 'F')) && (abStack_14[2] == 'I')) &&
       ((abStack_14[3] == 'F' && (cStack_10 == '\0')))) {
      if (bStack_f == 1) {
        if (2 < bStack_e) {
          *(undefined4 *)(*param_1 + 0x14) = 0x56;
          uVar9 = 1;
          *(undefined4 *)(*param_1 + 0x18) = 1;
          *(uint *)(*param_1 + 0x1c) = (uint)bStack_e;
          goto LAB_10003b05;
        }
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x71;
        uVar9 = 0xffffffff;
        *(uint *)(*param_1 + 0x18) = (uint)bStack_f;
        *(uint *)(*param_1 + 0x1c) = (uint)bStack_e;
LAB_10003b05:
        (**(code **)(*param_1 + 4))(param_1,uVar9);
      }
      *(undefined1 *)(param_1 + 0x42) = 1;
      *(undefined1 *)((int)param_1 + 0x109) = uStack_d;
      uVar5 = (ushort)bStack_c * 0x100 + (ushort)bStack_b;
      iVar4 = *param_1;
      *(ushort *)((int)param_1 + 0x10a) = uVar5;
      *(ushort *)(param_1 + 0x43) = (ushort)bStack_a * 0x100 + (ushort)bStack_9;
      *(uint *)(iVar4 + 0x18) = (uint)uVar5;
      *(uint *)(iVar4 + 0x1c) = (uint)*(ushort *)(param_1 + 0x43);
      *(uint *)(iVar4 + 0x20) = (uint)*(byte *)((int)param_1 + 0x109);
      *(undefined4 *)(*param_1 + 0x14) = 0x54;
      (**(code **)(*param_1 + 4))(param_1,1);
      if (bStack_8 != 0 || bStack_7 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x57;
        *(uint *)(*param_1 + 0x18) = (uint)bStack_8;
        *(uint *)(*param_1 + 0x1c) = (uint)bStack_7;
        (**(code **)(*param_1 + 4))(param_1,1);
      }
      iVar4 = (uint)bStack_8 * (uint)bStack_7;
      if (iVar4 * 3 == local_18) goto LAB_10003c13;
      *(undefined4 *)(*param_1 + 0x14) = 0x55;
      goto LAB_10003bff;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x4a;
    *(int *)(*param_1 + 0x18) = iVar4 + -2;
  }
  iVar4 = (**(code **)(*param_1 + 4))(param_1,1);
LAB_10003c13:
  *puVar2 = pbVar7;
  puVar2[1] = iVar8;
  if (0 < local_18) {
    iVar4 = (**(code **)(param_1[6] + 0x10))(param_1,local_18);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


