
/* ==== FUN_10027320 @ 10027320 ==== 
 * signature: undefined __stdcall FUN_10027320(int * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5, int param_6)
 * body: 10027320-100276cc
 */

void FUN_10027320(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
                 int param_6)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  char cVar9;
  ushort *puVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar10;
  uint uVar11;
  char cVar12;
  int unaff_EBX;
  byte *pbVar13;
  int unaff_ESI;
  ushort *puVar14;
  bool bVar15;
  int unaff_retaddr;
  uint3 uVar16;
  uint uVar17;
  byte bVar19;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  undefined4 *local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_4;
  uint3 uVar18;
  
  local_3c = 0;
  local_38 = FUN_1002e400(param_4 + 4);
  local_30 = FUN_1002e3f0(param_4 + 4);
  local_2c = (undefined4 *)*param_2;
  iStack_24 = (*(code *)*local_2c)(&local_3c);
  if (((((iStack_40 == 0) && (puVar5 = (ushort *)(**(code **)*param_3)(&iStack_40), iStack_44 == 0))
       && (pbVar6 = (byte *)(**(code **)*param_1)(&iStack_44), unaff_EBX == 0)) &&
      ((local_2c != (undefined4 *)0x0 && (puVar5 != (ushort *)0x0)))) && (pbVar6 != (byte *)0x0)) {
    FUN_1002e3f0((int)(param_1 + 0x10));
    FUN_1002e3d0((int)(param_1 + 1));
    FUN_1002e3b0(param_1 + 1);
    (**(code **)(*param_1 + 4))(&stack0xffffffb8);
    FUN_1002e400((int)(param_1 + 1));
    (**(code **)(local_3c + 4))(&stack0xffffffb4);
    FUN_1002e400(iStack_c + 4);
    iStack_34 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
    iVar7 = FUN_1002e3b0((undefined4 *)(iStack_4 + 4));
    local_30 = (int)param_2 + (unaff_retaddr - iVar7);
    iVar7 = FUN_1002e3c0(iStack_4 + 4);
    iVar7 = ((int)param_1 + (int)param_3) - iVar7;
    local_3c = *(int *)(*(int *)(iStack_10 + 4) + 0x78);
    local_38 = *(int *)(*(int *)(iStack_10 + 4) + 0x7c);
    if (param_3 == (undefined4 *)0x0) {
      iStack_24 = param_1[0xf];
    }
    else {
      iStack_24 = -param_1[0xf];
      pbVar6 = pbVar6 + (unaff_ESI + -1) * param_1[0xf];
    }
    iVar8 = param_1[0xb];
    if (param_2 != (undefined4 *)0x0) {
      iVar10 = (iStack_44 + -1) * iVar8;
      iVar8 = -iVar8;
      pbVar6 = pbVar6 + iVar10;
    }
    bVar15 = param_3 != (undefined4 *)0x0;
    param_3 = *(undefined4 **)(iStack_4 + 0x3c);
    if (bVar15) {
      iVar10 = (unaff_ESI + -1) * (int)param_3;
      param_3 = (undefined4 *)-(int)param_3;
      puVar5 = (ushort *)((int)puVar5 + iVar10);
      iVar7 = unaff_ESI - iVar7;
      local_38 = -local_38;
    }
    bVar15 = param_2 != (undefined4 *)0x0;
    param_2 = *(undefined4 **)(iStack_4 + 0x2c);
    if (bVar15) {
      iVar10 = (iStack_44 + -1) * (int)param_2;
      param_2 = (undefined4 *)-(int)param_2;
      puVar5 = (ushort *)((int)puVar5 + iVar10);
      local_30 = iStack_44 - local_30;
      local_3c = -local_3c;
    }
    if (0 < unaff_ESI) {
      iStack_20 = -(iVar7 * local_38);
      iStack_18 = unaff_ESI;
      do {
        if (0 < iStack_44) {
          iStack_28 = -(local_30 * local_3c);
          iStack_40 = iStack_44;
          pbVar13 = pbVar6;
          puVar14 = puVar5;
          do {
            uVar11 = (uint)*pbVar13;
            if (*(int *)(param_6 + 0x1c) < (int)uVar11) {
              sVar1 = *(short *)(*(int *)(iStack_c + 0x2c) * (iStack_28 >> 8) +
                                 *(int *)(iStack_c + 0x3c) * (iStack_20 >> 8) + iStack_34);
              uVar4 = sVar1 >> 5;
              uVar18 = CONCAT21((short)(((uint)((byte)sVar1 & 0x1f) << 0x18) >> 0x10),(char)uVar4) &
                       0xffff1f;
              uVar17 = CONCAT13((char)(uVar18 >> 0x10),
                                CONCAT12((char)(uVar4 >> 5),(short)uVar18 << 8)) & 0xff1fffff;
              if (((int)uVar11 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                uVar4 = (short)*puVar14 >> 5;
                uVar18 = (uint3)(uVar17 >> 8);
                uVar17 = CONCAT31(uVar18,(char)*puVar14) & 0xffffff1f;
                bVar3 = (byte)uVar4 & 0x1f;
                bVar2 = (byte)(uVar4 >> 5);
                if (param_5 != 0xff) {
                  uVar11 = (int)(uVar11 * param_5) >> 8;
                }
                bVar19 = (byte)(uVar17 >> 0x18);
                uVar16 = CONCAT12((char)(((uVar18 >> 8 & 0xff) - (bVar2 & 0xffffff1f)) * uVar11 >> 8
                                        ) + (bVar2 & 0x1f),(short)uVar17);
                cVar12 = (char)(((uVar18 & 0xff) - (uint)bVar3) * uVar11 >> 8);
                cVar9 = (char)(((uint)bVar19 - (uVar16 & 0xff)) * uVar11 >> 8);
                uVar17 = CONCAT13(cVar9 + (char)uVar17,
                                  CONCAT21((short)(CONCAT13(cVar9,CONCAT21((short)(CONCAT13(bVar19,
                                                  uVar16) >> 0x10),cVar12) << 8) >> 0x10),
                                           cVar12 + bVar3) << 8);
              }
              *puVar14 = (ushort)(byte)(uVar17 >> 8) << 5 | (ushort)(byte)(uVar17 >> 0x10) << 10 |
                         (ushort)(byte)(uVar17 >> 0x18);
            }
            puVar14 = (ushort *)((int)puVar14 + (int)param_2);
            pbVar13 = pbVar13 + iVar8;
            iStack_28 = iStack_28 + local_3c;
            iStack_40 = iStack_40 + -1;
          } while (iStack_40 != 0);
        }
        puVar5 = (ushort *)((int)puVar5 + (int)param_3);
        pbVar6 = pbVar6 + iStack_24;
        iStack_20 = iStack_20 + local_38;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


