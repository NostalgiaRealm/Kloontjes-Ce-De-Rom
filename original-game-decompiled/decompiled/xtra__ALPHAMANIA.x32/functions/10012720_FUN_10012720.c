
/* ==== FUN_10012720 @ 10012720 ==== 
 * signature: undefined __stdcall FUN_10012720(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10012720-10012ad4
 */

void FUN_10012720(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  byte bVar1;
  uint3 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar10;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  ushort uVar11;
  int unaff_EBX;
  int unaff_ESI;
  ushort *puVar12;
  bool bVar13;
  int unaff_retaddr;
  uint3 uVar14;
  uint uVar15;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int iStack_40;
  byte *local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  byte *pbStack_24;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  
  local_48 = 0;
  local_44 = FUN_10006440((int)(param_4 + 1));
  local_38 = FUN_10006430((int)(param_4 + 1));
  local_3c = (byte *)*param_2;
  iVar5 = (**(code **)local_3c)(&local_48);
  if (((((iStack_4c == 0) && (puVar6 = (ushort *)(**(code **)*param_4)(&iStack_4c), iStack_50 == 0))
       && (iVar7 = (**(code **)*param_1)(&iStack_50), unaff_EBX == 0)) &&
      ((iVar5 != 0 && (puVar6 != (ushort *)0x0)))) && (iVar7 != 0)) {
    iVar5 = FUN_10006430((int)(param_1 + 0x10));
    iStack_20 = FUN_10006410((int)(param_1 + 1));
    iStack_20 = iStack_20 - (iVar5 >> 1);
    iVar7 = FUN_100063f0(param_1 + 1);
    pbStack_24 = (byte *)(iVar7 - (iVar5 >> 1));
    local_38 = (**(code **)(*param_1 + 4))(&stack0xffffffac);
    iVar5 = FUN_10006440((int)(param_1 + 1));
    iStack_20 = iVar5 * param_1[0xe] + local_38;
    (**(code **)(iStack_4c + 4))(&stack0xffffffa8);
    FUN_10006440(iStack_c + 4);
    iStack_20 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
    iStack_50 = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
    iVar5 = FUN_100063f0(param_4 + 1);
    iStack_40 = (int)param_2 + (unaff_retaddr - iVar5);
    iVar5 = FUN_10006400((int)(param_4 + 1));
    iVar5 = (int)param_1 + (param_3 - iVar5);
    bVar13 = param_3 != 0;
    local_48 = *(int *)(*(int *)(iStack_10 + 4) + 0x58);
    local_44 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
    param_3 = param_4[0xf];
    if (bVar13) {
      iVar7 = (unaff_ESI + -1) * param_3;
      param_3 = -param_3;
      puVar6 = (ushort *)((int)puVar6 + iVar7);
      iVar5 = unaff_ESI - iVar5;
      local_44 = -local_44;
    }
    if (param_2 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)param_4[0xb];
    }
    else {
      param_2 = (undefined4 *)-param_4[0xb];
      puVar6 = (ushort *)((int)puVar6 + (iStack_4c + -1) * param_4[0xb]);
      iStack_40 = iStack_4c - iStack_40;
      local_48 = -local_48;
    }
    if (0 < unaff_ESI) {
      iStack_30 = -(iVar5 * local_44);
      iStack_18 = unaff_ESI;
      do {
        if (0 < iStack_4c) {
          iStack_34 = -(iStack_40 * local_48);
          puVar12 = puVar6;
          iVar5 = iStack_4c;
          do {
            iVar7 = iStack_34 >> 8;
            if (((iVar7 < iStack_2c) || (iStack_28 <= iVar7)) ||
               ((pbVar8 = (byte *)(iStack_50 +
                                  param_1[0xb] * iVar7 + (iStack_30 >> 8) * param_1[0xf]),
                pbVar8 < local_3c || (pbStack_24 <= pbVar8)))) {
              bVar3 = 0;
            }
            else {
              bVar3 = *pbVar8;
            }
            uVar9 = (uint)bVar3;
            if (*(int *)(param_6 + 0x1c) < (int)uVar9) {
              pbVar8 = (byte *)(*(int *)(iStack_c + 0x2c) * iVar7 +
                                *(int *)(iStack_c + 0x3c) * (iStack_30 >> 8) + iStack_20);
              bVar3 = *pbVar8;
              uVar2 = CONCAT12(bVar3,*(undefined2 *)(pbVar8 + 1));
              iVar7 = (uint)uVar2 << 8;
              if (((int)uVar9 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                uVar11 = (short)*puVar12 >> 5;
                uVar15 = CONCAT31(uVar2,(char)*puVar12) & 0xffffff1f;
                bVar4 = (byte)uVar11 & 0x1f;
                bVar1 = (byte)(uVar11 >> 5);
                if (param_5 != 0xff) {
                  uVar9 = (int)(param_5 * uVar9) >> 8;
                }
                uVar14 = CONCAT12((char)(((uVar2 >> 8 & 0xff) - (bVar1 & 0xffffff1f)) * uVar9 >> 8)
                                  + (bVar1 & 0x1f),(short)uVar15);
                cVar10 = (char)(((uint)bVar3 - (uVar14 & 0xff)) * uVar9 >> 8);
                iVar7 = CONCAT13(cVar10 + (char)uVar15,
                                 CONCAT21((short)(CONCAT13(cVar10,uVar14) >> 0x10),
                                          (char)(((uVar2 & 0xff) - (uint)bVar4) * uVar9 >> 8) +
                                          bVar4) << 8);
              }
              *puVar12 = (ushort)(byte)((uint)iVar7 >> 8) << 5 |
                         (ushort)(byte)((uint)iVar7 >> 0x10) << 10 |
                         (ushort)(byte)((uint)iVar7 >> 0x18);
            }
            puVar12 = (ushort *)((int)puVar12 + (int)param_2);
            iStack_34 = iStack_34 + local_48;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        puVar6 = (ushort *)((int)puVar6 + param_3);
        iStack_30 = iStack_30 + local_44;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


