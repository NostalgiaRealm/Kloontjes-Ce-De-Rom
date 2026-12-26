
/* ==== FUN_10008c60 @ 10008c60 ==== 
 * signature: undefined __stdcall FUN_10008c60(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10008c60-10008ecf
 */

void FUN_10008c60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  short *psVar3;
  ushort *puVar4;
  byte *pbVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  byte bVar9;
  int unaff_EBX;
  int iVar10;
  int unaff_retaddr;
  uint uVar11;
  uint3 uVar12;
  uint uStack_20;
  uint uStack_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  undefined4 local_c;
  int iStack_8;
  int iStack_4;
  
  local_18 = 0;
  iVar2 = FUN_1002e400((int)(param_2 + 1));
  local_c = FUN_1002e3f0((int)(param_2 + 1));
  psVar3 = (short *)(**(code **)*param_3)(&local_18);
  if (((((uStack_1c == 0) && (puVar4 = (ushort *)(**(code **)*param_1)(&uStack_1c), uStack_20 == 0))
       && (pbVar5 = (byte *)(**(code **)*param_2)(&uStack_20), unaff_EBX == 0)) &&
      ((psVar3 != (short *)0x0 && (puVar4 != (ushort *)0x0)))) &&
     ((pbVar5 != (byte *)0x0 && (iStack_10 = iVar2, 0 < iVar2)))) {
    do {
      if (0 < local_18) {
        iStack_14 = local_18;
        do {
          uVar8 = (uint)*pbVar5;
          if ((int)param_3[7] < (int)uVar8) {
            iVar2 = *(int *)(iStack_8 + 4);
            uVar7 = *psVar3 >> 5;
            iVar10 = (uint)((byte)(uVar7 >> 5) & 0x1f) + *(int *)(iVar2 + 0x74);
            if (0x1e < iVar10) {
              iVar10 = 0x1f;
            }
            if (iVar10 < 0) {
              iVar10 = 0;
            }
            uVar12 = CONCAT21(CONCAT11((char)*psVar3,(char)uVar7),(char)iVar10) & 0x1fffff;
            iVar10 = ((uVar12 & 0xff1fff) >> 8 & 0xff) + *(int *)(iVar2 + 0x78);
            if (0x1e < iVar10) {
              iVar10 = 0x1f;
            }
            if (iVar10 < 0) {
              iVar10 = 0;
            }
            iVar2 = (uint)(uVar12 >> 0x10) + *(int *)(iVar2 + 0x7c);
            if (0x1e < iVar2) {
              iVar2 = 0x1f;
            }
            if (iVar2 < 0) {
              iVar2 = 0;
            }
            uVar11 = CONCAT13((char)iVar2,CONCAT12((char)iVar10,(short)((uVar12 & 0xff1fff) << 8)));
            if (((int)uVar8 < (int)param_3[6]) || (param_4 != 0xff)) {
              bVar1 = (byte)*puVar4;
              uVar7 = (short)*puVar4 >> 5;
              uVar12 = (uint3)(uVar11 >> 8);
              bVar6 = (byte)uVar7 & 0x1f;
              bVar9 = (byte)(uVar7 >> 5);
              if (param_4 != 0xff) {
                uVar8 = (int)(param_4 * uVar8) >> 8;
              }
              uStack_20 = bVar9 & 0xffffff1f;
              uStack_1c = uVar12 >> 8 & 0xff;
              uVar7 = CONCAT11((char)(((uVar12 & 0xff) - uStack_20) * uVar8 >> 8) + (bVar9 & 0x1f),
                               bVar1);
              uStack_20 = (uint)bVar6;
              uVar11 = CONCAT13((char)(((uint)(uVar12 >> 0x10) - ((uVar7 & 0xff1f) & 0xff)) * uVar8
                                      >> 8) + (bVar1 & 0x1f),
                                CONCAT12((char)((uStack_1c - uStack_20) * uVar8 >> 8) + bVar6,uVar7)
                               ) & 0xffffff1f;
            }
            *puVar4 = (ushort)(byte)(uVar11 >> 0x10) << 5 | (ushort)(byte)(uVar11 >> 8) << 10 |
                      (ushort)(byte)(uVar11 >> 0x18);
          }
          psVar3 = (short *)((int)psVar3 + *(int *)(unaff_retaddr + 0x2c));
          puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_4 + 0x2c));
          pbVar5 = pbVar5 + param_1[0xb];
          iStack_14 = iStack_14 + -1;
        } while (iStack_14 != 0);
      }
      psVar3 = (short *)((int)psVar3 + *(int *)(unaff_retaddr + 0x34));
      puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_4 + 0x34));
      pbVar5 = pbVar5 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


