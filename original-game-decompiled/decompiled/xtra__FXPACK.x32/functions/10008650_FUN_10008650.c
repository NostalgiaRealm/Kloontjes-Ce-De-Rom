
/* ==== FUN_10008650 @ 10008650 ==== 
 * signature: undefined __stdcall FUN_10008650(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10008650-100088ac
 */

void FUN_10008650(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  uint3 uVar2;
  int iVar3;
  byte *pbVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  int unaff_EBX;
  int unaff_retaddr;
  uint uVar14;
  uint uStack_20;
  uint uStack_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  undefined4 local_c;
  int iStack_8;
  int iStack_4;
  
  local_18 = 0;
  iVar3 = FUN_1002e400((int)(param_2 + 1));
  local_c = FUN_1002e3f0((int)(param_2 + 1));
  pbVar4 = (byte *)(**(code **)*param_3)(&local_18);
  if (((((uStack_1c == 0) && (puVar5 = (ushort *)(**(code **)*param_1)(&uStack_1c), uStack_20 == 0))
       && (pbVar6 = (byte *)(**(code **)*param_2)(&uStack_20), unaff_EBX == 0)) &&
      ((pbVar4 != (byte *)0x0 && (puVar5 != (ushort *)0x0)))) &&
     ((pbVar6 != (byte *)0x0 && (iStack_10 = iVar3, 0 < iVar3)))) {
    do {
      if (0 < local_18) {
        iStack_14 = local_18;
        do {
          uVar12 = (uint)*pbVar6;
          if ((int)param_3[7] < (int)uVar12) {
            iVar3 = *(int *)(iStack_8 + 4);
            iVar9 = (uint)pbVar4[2] + *(int *)(iVar3 + 0x74);
            if (0x1e < iVar9) {
              iVar9 = 0x1f;
            }
            if (iVar9 < 0) {
              iVar9 = 0;
            }
            iVar10 = (uint)pbVar4[1] + *(int *)(iVar3 + 0x78);
            if (0x1e < iVar10) {
              iVar10 = 0x1f;
            }
            if (iVar10 < 0) {
              iVar10 = 0;
            }
            uVar11 = (uint)*pbVar4 + *(int *)(iVar3 + 0x7c);
            if (0x1e < (int)uVar11) {
              uVar11 = 0x1f;
            }
            if ((int)uVar11 < 0) {
              uVar11 = 0;
            }
            uVar2 = CONCAT12((char)uVar11,CONCAT11((char)iVar10,(char)iVar9));
            uVar14 = (uint)uVar2 << 8;
            if (((int)uVar12 < (int)param_3[6]) || (param_4 != 0xff)) {
              uVar13 = (short)*puVar5 >> 5;
              bVar7 = (byte)*puVar5;
              bVar8 = (byte)uVar13 & 0x1f;
              bVar1 = (byte)(uVar13 >> 5);
              if (param_4 != 0xff) {
                uVar12 = (int)(param_4 * uVar12) >> 8;
              }
              uStack_20 = bVar1 & 0xffffff1f;
              uStack_1c = uVar2 >> 8 & 0xff;
              uVar13 = CONCAT11((char)(((uVar2 & 0xff) - uStack_20) * uVar12 >> 8) + (bVar1 & 0x1f),
                                bVar7);
              uStack_20 = (uint)bVar8;
              uVar14 = CONCAT13((char)(((uVar11 & 0xff) - ((uVar13 & 0xff1f) & 0xff)) * uVar12 >> 8)
                                + (bVar7 & 0x1f),
                                CONCAT12((char)((uStack_1c - uStack_20) * uVar12 >> 8) + bVar8,
                                         uVar13)) & 0xffffff1f;
            }
            *puVar5 = (ushort)(byte)(uVar14 >> 0x10) << 5 | (ushort)(byte)(uVar14 >> 8) << 10 |
                      (ushort)(byte)(uVar14 >> 0x18);
          }
          pbVar4 = pbVar4 + *(int *)(unaff_retaddr + 0x2c);
          puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x2c));
          pbVar6 = pbVar6 + param_1[0xb];
          iStack_14 = iStack_14 + -1;
        } while (iStack_14 != 0);
      }
      pbVar4 = pbVar4 + *(int *)(unaff_retaddr + 0x34);
      puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x34));
      pbVar6 = pbVar6 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


