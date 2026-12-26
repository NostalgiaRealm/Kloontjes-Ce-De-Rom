
/* ==== FUN_10027bb0 @ 10027bb0 ==== 
 * signature: undefined __stdcall FUN_10027bb0(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10027bb0-10028101
 */

void FUN_10027bb0(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  byte bVar5;
  undefined3 uVar6;
  byte *pbVar7;
  byte bVar8;
  ushort uVar9;
  byte bVar13;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar14;
  ushort uVar15;
  byte bVar17;
  int iVar16;
  ushort uVar18;
  ushort uVar19;
  int unaff_EBX;
  short *psVar20;
  ushort *unaff_ESI;
  int iVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  int unaff_retaddr;
  byte bStack_83;
  byte bStack_82;
  byte bStack_81;
  ushort *puVar25;
  byte bVar26;
  byte *pbStack_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int local_58;
  undefined4 *local_54;
  int iStack_50;
  int iStack_4c;
  byte bStack_48;
  byte bStack_44;
  byte bStack_40;
  byte bStack_3c;
  byte bStack_38;
  byte bStack_34;
  byte bStack_30;
  int iStack_28;
  int iStack_24;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  
  local_68 = 0;
  iVar10 = FUN_1002e400((int)(param_4 + 1));
  local_58 = FUN_1002e3f0((int)(param_4 + 1));
  local_54 = (undefined4 *)*param_2;
  iVar11 = (*(code *)*local_54)();
  if (((((iStack_6c == 0) &&
        (iStack_6c = (**(code **)*param_4)(&iStack_6c), pbStack_70 == (byte *)0x0)) &&
       (local_68 = (**(code **)*param_1)(&pbStack_70), unaff_EBX == 0)) &&
      ((iVar11 != 0 && (pbStack_70 != (byte *)0x0)))) && (local_68 != 0)) {
    piVar1 = param_1 + 1;
    FUN_1002e3f0((int)(param_1 + 0x10));
    FUN_1002e3d0((int)piVar1);
    FUN_1002e3b0(piVar1);
    (**(code **)(*param_1 + 4))(&stack0xffffff8c);
    FUN_1002e400((int)piVar1);
    (**(code **)(iStack_64 + 4))(&stack0xffffff88);
    FUN_1002e400(iStack_c + 4);
    local_68 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
    iVar11 = FUN_1002e3b0(param_4 + 1);
    local_58 = (int)param_2 + (unaff_retaddr - iVar11);
    iVar11 = FUN_1002e3c0((int)(param_4 + 1));
    iVar11 = (int)param_1 + (param_3 - iVar11);
    iStack_60 = *(int *)(*(int *)(iStack_10 + 4) + 0x78);
    iStack_5c = *(int *)(*(int *)(iStack_10 + 4) + 0x7c);
    if (param_3 == 0) {
      iStack_28 = param_1[0xf];
    }
    else {
      iStack_28 = -param_1[0xf];
      pbStack_70 = pbStack_70 + (iVar10 + -1) * param_1[0xf];
    }
    iVar12 = param_1[0xb];
    if (param_2 != (undefined4 *)0x0) {
      iVar16 = (iStack_6c + -1) * iVar12;
      iVar12 = -iVar12;
      pbStack_70 = pbStack_70 + iVar16;
    }
    iVar16 = param_4[0xf];
    bVar24 = param_3 != 0;
    param_3 = iVar16;
    if (bVar24) {
      unaff_ESI = (ushort *)((int)unaff_ESI + (iVar10 + -1) * iVar16);
      iVar11 = iVar10 - iVar11;
      iStack_5c = -iStack_5c;
      param_3 = -iVar16;
    }
    if (param_2 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)param_4[0xb];
    }
    else {
      param_2 = (undefined4 *)-param_4[0xb];
      unaff_ESI = (ushort *)((int)unaff_ESI + (iStack_6c + -1) * param_4[0xb]);
      local_58 = iStack_6c - local_58;
      iStack_60 = -iStack_60;
    }
    if (0 < iVar10) {
      iStack_4c = -(iStack_5c * iVar11);
      iStack_18 = iVar10;
      do {
        pbVar7 = pbStack_70;
        if (0 < iStack_6c) {
          iStack_50 = -(local_58 * iStack_60);
          iStack_24 = iStack_6c;
          puVar25 = unaff_ESI;
          do {
            uVar22 = (uint)*pbStack_70;
            if (*(int *)(param_6 + 0x1c) < (int)uVar22) {
              iVar10 = *(int *)(iStack_c + 0x2c);
              iVar11 = iStack_4c + (iStack_4c >> 8) * -0x100;
              iVar21 = iStack_50 + (iStack_50 >> 8) * -0x100;
              iVar23 = iVar21 * iVar11 >> 8;
              iVar16 = iVar11 - iVar23;
              iVar21 = iVar21 - iVar23;
              iVar11 = (0x100 - iVar21) - iVar11;
              psVar20 = (short *)(local_68 +
                                 *(int *)(iStack_c + 0x3c) * (iStack_4c >> 8) +
                                 (iStack_50 >> 8) * iVar10);
              psVar2 = (short *)((int)psVar20 + *(int *)(iStack_c + 0x3c));
              sVar3 = *(short *)(iVar10 + (int)psVar2);
              sVar4 = *psVar2;
              uVar9 = sVar3 >> 5;
              bStack_3c = (byte)sVar3;
              uVar15 = sVar4 >> 5;
              bStack_30 = (byte)sVar4;
              bStack_40 = (byte)uVar15;
              uVar18 = *(short *)(iVar10 + (int)psVar20) >> 5;
              bStack_34 = (byte)*(short *)(iVar10 + (int)psVar20);
              bStack_44 = (byte)uVar18;
              uVar19 = *psVar20 >> 5;
              bStack_38 = (byte)*psVar20;
              bStack_48 = (byte)uVar19;
              bVar26 = (byte)(((byte)(uVar19 >> 5) & 0xffffff1f) * iVar11 +
                              (uint)((byte)(uVar18 >> 5) & 0x1f) * iVar21 +
                              (uint)((byte)(uVar15 >> 5) & 0x1f) * iVar16 +
                              (uint)((byte)(uVar9 >> 5) & 0x1f) * iVar23 >> 8);
              bVar17 = (byte)((uint)((byte)uVar9 & 0x1f) * iVar23 +
                              (uint)(bStack_48 & 0x1f) * iVar11 + (uint)(bStack_44 & 0x1f) * iVar21
                              + (uint)(bStack_40 & 0x1f) * iVar16 >> 8);
              bVar13 = (byte)((uint)(bStack_3c & 0x1f) * iVar23 + (uint)(bStack_38 & 0x1f) * iVar11
                              + (uint)(bStack_34 & 0x1f) * iVar21 +
                              (uint)(bStack_30 & 0x1f) * iVar16 >> 8);
              uVar6 = CONCAT12(bVar13,CONCAT11(bVar17,bVar26));
              if (((int)uVar22 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                uVar9 = (short)*puVar25 >> 5;
                bVar8 = (byte)*puVar25 & 0x1f;
                bVar14 = (byte)uVar9;
                bVar5 = (byte)(uVar9 >> 5);
                if (param_5 != 0xff) {
                  uVar22 = (int)(param_5 * uVar22) >> 8;
                }
                uVar6 = CONCAT12((char)(((uint)bVar13 - (uint)bVar8) * uVar22 >> 8) + bVar8,
                                 CONCAT11((char)(((uint)bVar17 - (bVar14 & 0xffffff1f)) * uVar22 >>
                                                8) + (bVar14 & 0x1f),
                                          (char)(((uint)bVar26 - (bVar5 & 0xffffff1f)) * uVar22 >> 8
                                                ) + (bVar5 & 0x1f)));
              }
              bStack_83 = (byte)uVar6;
              bStack_82 = (byte)((uint3)uVar6 >> 8);
              bStack_81 = (byte)((uint3)uVar6 >> 0x10);
              *puVar25 = (ushort)bStack_83 << 10 | (ushort)bStack_82 << 5 | (ushort)bStack_81;
            }
            puVar25 = (ushort *)((int)puVar25 + (int)param_2);
            pbStack_70 = pbStack_70 + iVar12;
            iStack_50 = iStack_50 + iStack_60;
            iStack_24 = iStack_24 + -1;
          } while (iStack_24 != 0);
        }
        unaff_ESI = (ushort *)((int)unaff_ESI + param_3);
        iStack_4c = iStack_4c + iStack_5c;
        pbStack_70 = pbVar7 + iStack_28;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


