
/* ==== FUN_10004f60 @ 10004f60 ==== 
 * signature: undefined4 __cdecl FUN_10004f60(int * param_1)
 * body: 10004f60-100051f4
 */

uint __cdecl FUN_10004f60(int *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puStack_14;
  ushort uStack_c;
  int iStack_4;
  
  puVar3 = (undefined4 *)param_1[6];
  pbVar8 = (byte *)*puVar3;
  iVar9 = puVar3[1];
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  iVar9 = iVar9 + -1;
  bVar2 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  iVar9 = iVar9 + -1;
  uVar5 = (uint)*pbVar8;
  pbVar8 = pbVar8 + 1;
  iVar7 = (uint)bVar2 * 0x100 + uVar5 + -2;
  do {
    iVar4 = iVar7;
    if (iVar4 < 1) {
      *puVar3 = pbVar8;
      puVar3[1] = iVar9;
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
    if (iVar9 == 0) {
      uVar5 = (*(code *)puVar3[3])(param_1);
      if ((char)uVar5 == '\0') {
        return uVar5 & 0xffffff00;
      }
      pbVar8 = (byte *)*puVar3;
      iVar9 = puVar3[1];
    }
    iVar9 = iVar9 + -1;
    bVar2 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar5 = bVar2 & 0xf;
    iVar6 = (int)(uint)bVar2 >> 4;
    *(undefined4 *)(*param_1 + 0x14) = 0x4e;
    *(uint *)(*param_1 + 0x18) = uVar5;
    *(int *)(*param_1 + 0x1c) = iVar6;
    (**(code **)(*param_1 + 4))(param_1,1);
    if (3 < uVar5) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1c;
      *(uint *)(*param_1 + 0x18) = uVar5;
      (**(code **)*param_1)(param_1);
    }
    piVar1 = param_1 + uVar5 + 0x26;
    if (*piVar1 == 0) {
      iVar7 = FUN_100030d0((int)param_1);
      *piVar1 = iVar7;
    }
    iStack_4 = 0;
    puVar10 = (ushort *)*piVar1;
    puStack_14 = puVar10;
    do {
      if (iVar6 == 0) {
        if (iVar9 == 0) {
          uVar5 = (*(code *)puVar3[3])(param_1);
          if ((char)uVar5 == '\0') {
            return uVar5 & 0xffffff00;
          }
          pbVar8 = (byte *)*puVar3;
          iVar9 = puVar3[1];
        }
        uStack_c = (ushort)*pbVar8;
      }
      else {
        if (iVar9 == 0) {
          uVar5 = (*(code *)puVar3[3])(param_1);
          if ((char)uVar5 == '\0') {
            return uVar5 & 0xffffff00;
          }
          pbVar8 = (byte *)*puVar3;
          iVar9 = puVar3[1];
        }
        iVar9 = iVar9 + -1;
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        if (iVar9 == 0) {
          uVar5 = (*(code *)puVar3[3])(param_1);
          if ((char)uVar5 == '\0') {
            return uVar5 & 0xffffff00;
          }
          pbVar8 = (byte *)*puVar3;
          iVar9 = puVar3[1];
        }
        uStack_c = (ushort)bVar2 * 0x100 + (ushort)*pbVar8;
      }
      iVar9 = iVar9 + -1;
      pbVar8 = pbVar8 + 1;
      iStack_4 = iStack_4 + 1;
      *puStack_14 = uStack_c;
      puStack_14 = puStack_14 + 1;
    } while (iStack_4 < 0x40);
    puStack_14 = (ushort *)0x8;
    do {
      iVar7 = *param_1;
      *(uint *)(iVar7 + 0x18) = (uint)*puVar10;
      *(uint *)(iVar7 + 0x1c) = (uint)puVar10[1];
      *(uint *)(iVar7 + 0x20) = (uint)puVar10[2];
      *(uint *)(iVar7 + 0x24) = (uint)puVar10[3];
      *(uint *)(iVar7 + 0x28) = (uint)puVar10[4];
      *(uint *)(iVar7 + 0x2c) = (uint)puVar10[5];
      *(uint *)(iVar7 + 0x30) = (uint)puVar10[6];
      *(uint *)(iVar7 + 0x34) = (uint)puVar10[7];
      *(undefined4 *)(*param_1 + 0x14) = 0x5a;
      uVar5 = (**(code **)(*param_1 + 4))(param_1,2);
      puStack_14 = (ushort *)((int)puStack_14 + -1);
      puVar10 = puVar10 + 8;
    } while (puStack_14 != (ushort *)0x0);
    iVar7 = iVar4 + -0x41;
    if (iVar6 != 0) {
      iVar7 = iVar4 + -0x81;
    }
  } while( true );
}


