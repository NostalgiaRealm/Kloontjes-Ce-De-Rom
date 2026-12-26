
/* ==== FUN_1138_0648 @ 1138:0648 ==== 
 * signature: int __stdcall16far FUN_1138_0648(byte * param_1, undefined2 param_2, int param_3)
 * body: 1138:0648-1138:0676;1138:0678-1138:06c2;1138:06c4-1138:06d8;1138:06da-1138:0814
 */

int __stdcall16far FUN_1138_0648(byte *param_1,undefined2 param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  int iVar8;
  undefined2 in_DX;
  int iVar9;
  undefined2 *puVar10;
  byte *pbVar11;
  undefined2 uVar12;
  bool bVar13;
  bool bVar14;
  int local_c;
  undefined4 *local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar12 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar9 = (int)DAT_1628_2b18;
  if (-1 < *(int *)(iVar9 + 6)) {
    if (param_3 == 2) {
      pbVar7 = (byte *)(iVar9 + 0x28);
    }
    else if (param_3 == 0) {
      pbVar7 = (byte *)(iVar9 + 0x3a);
    }
    else {
      if (param_3 != 1) goto LAB_1138_068a;
      pbVar7 = (byte *)(iVar9 + 0x20);
    }
    local_6 = (byte *)CONCAT22(uVar12,pbVar7);
LAB_1138_068a:
    iVar8 = 8;
    uVar12 = (undefined2)((ulong)local_6 >> 0x10);
    bVar13 = false;
    iVar9 = 0;
    bVar14 = true;
    pbVar7 = (byte *)local_6;
    pbVar11 = param_1;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pbVar2 = pbVar11;
      pbVar11 = pbVar11 + 1;
      pbVar1 = pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar13 = *pbVar1 < *pbVar2;
      bVar14 = *pbVar1 == *pbVar2;
    } while (bVar14);
    if (!bVar14) {
      iVar9 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
    }
    if (iVar9 != 0) {
      *(undefined4 *)local_6 = *(undefined4 *)param_1;
      *(undefined4 *)((byte *)local_6 + 4) = *(undefined4 *)(param_1 + 4);
    }
    return iVar9;
  }
  if (param_3 == 0) {
    local_a = (undefined4 *)(iVar9 + 0x3a);
    iVar9 = *(int *)(iVar9 + 0x5a) * 4;
    in_DX = *(undefined2 *)(iVar9 + -0x866);
    pbVar7 = (byte *)(*(int *)(iVar9 + -0x868) + 0x140);
LAB_1138_073e:
    local_6 = (byte *)CONCAT22(in_DX,(byte *)local_6);
    local_8 = uVar12;
  }
  else {
    if (param_3 == 1) {
      local_a = (undefined4 *)(iVar9 + 0x20);
      iVar9 = *(int *)(iVar9 + 0x5a) * 4;
      in_DX = *(undefined2 *)(iVar9 + -0x866);
      pbVar7 = (byte *)(*(int *)(iVar9 + -0x868) + 0x144);
      goto LAB_1138_073e;
    }
    pbVar7 = (byte *)local_6;
    if (param_3 == 2) {
      local_a = (undefined4 *)(iVar9 + 0x3e);
      iVar9 = *(int *)(iVar9 + 0x5a) * 4;
      in_DX = *(undefined2 *)(iVar9 + -0x866);
      pbVar7 = (byte *)(*(int *)(iVar9 + -0x868) + 0x148);
      goto LAB_1138_073e;
    }
  }
  iVar9 = **(int **)*local_a;
  if (iVar9 != 0) {
    if (*(long *)pbVar7 == 0) {
      uVar12 = FUN_10f0_0226();
      *(undefined2 *)pbVar7 = uVar12;
      *(undefined2 *)(pbVar7 + 2) = in_DX;
    }
    *local_a = *(undefined4 *)pbVar7;
  }
  puVar5 = *(undefined2 **)*local_a;
  puVar10 = (undefined2 *)puVar5;
  uVar12 = (undefined2)((ulong)puVar5 >> 0x10);
  if (iVar9 == 0) {
    iVar8 = 8;
    pbVar7 = (byte *)(puVar10 + 10);
    bVar13 = false;
    iVar9 = 0;
    bVar14 = true;
    pbVar11 = param_1;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pbVar2 = pbVar11;
      pbVar11 = pbVar11 + 1;
      pbVar1 = pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar13 = *pbVar1 < *pbVar2;
      bVar14 = *pbVar1 == *pbVar2;
    } while (bVar14);
    if (!bVar14) {
      iVar9 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
    }
    if (iVar9 == 0) {
      local_c = 0;
      goto LAB_1138_07c5;
    }
  }
  local_c = 1;
LAB_1138_07c5:
  if (local_c == 0) {
    return 0;
  }
  *(undefined4 *)(puVar10 + 10) = *(undefined4 *)param_1;
  *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(param_1 + 4);
  puVar6 = *(undefined2 **)(puVar10 + 3);
  puVar3 = (undefined4 *)*puVar6;
  uVar4 = ((undefined2 *)puVar6)[1];
  *puVar3 = *(undefined4 *)param_1;
  puVar3[1] = *(undefined4 *)(param_1 + 4);
  *puVar5 = 0;
  FUN_1090_0508((int)puVar10,uVar12);
  return local_c;
}


