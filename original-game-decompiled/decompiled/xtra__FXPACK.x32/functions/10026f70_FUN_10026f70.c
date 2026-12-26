
/* ==== FUN_10026f70 @ 10026f70 ==== 
 * signature: undefined __stdcall FUN_10026f70(int * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5, int param_6)
 * body: 10026f70-10027316
 */

void FUN_10026f70(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
                 int param_6)

{
  byte bVar1;
  ushort *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  byte *pbVar10;
  int unaff_EBX;
  byte *pbVar11;
  int unaff_ESI;
  ushort *puVar12;
  bool bVar13;
  int unaff_retaddr;
  char cVar14;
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
  
  local_3c = 0;
  local_38 = FUN_1002e400(param_4 + 4);
  local_30 = FUN_1002e3f0(param_4 + 4);
  local_2c = (undefined4 *)*param_2;
  iStack_24 = (*(code *)*local_2c)(&local_3c);
  if (((((iStack_40 == 0) && (puVar2 = (ushort *)(**(code **)*param_3)(&iStack_40), iStack_44 == 0))
       && (pbVar3 = (byte *)(**(code **)*param_1)(&iStack_44), unaff_EBX == 0)) &&
      ((local_2c != (undefined4 *)0x0 && (puVar2 != (ushort *)0x0)))) && (pbVar3 != (byte *)0x0)) {
    FUN_1002e3f0((int)(param_1 + 0x10));
    FUN_1002e3d0((int)(param_1 + 1));
    FUN_1002e3b0(param_1 + 1);
    (**(code **)(*param_1 + 4))(&stack0xffffffb8);
    FUN_1002e400((int)(param_1 + 1));
    (**(code **)(local_3c + 4))(&stack0xffffffb4);
    FUN_1002e400(iStack_c + 4);
    iStack_34 = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
    iVar4 = FUN_1002e3b0((undefined4 *)(iStack_4 + 4));
    local_30 = (int)param_2 + (unaff_retaddr - iVar4);
    iVar4 = FUN_1002e3c0(iStack_4 + 4);
    iVar4 = ((int)param_1 + (int)param_3) - iVar4;
    local_3c = *(int *)(*(int *)(iStack_10 + 4) + 0x78);
    local_38 = *(int *)(*(int *)(iStack_10 + 4) + 0x7c);
    if (param_3 == (undefined4 *)0x0) {
      iStack_24 = param_1[0xf];
    }
    else {
      iStack_24 = -param_1[0xf];
      pbVar3 = pbVar3 + (unaff_ESI + -1) * param_1[0xf];
    }
    iVar5 = param_1[0xb];
    if (param_2 != (undefined4 *)0x0) {
      iVar7 = (iStack_44 + -1) * iVar5;
      iVar5 = -iVar5;
      pbVar3 = pbVar3 + iVar7;
    }
    bVar13 = param_3 != (undefined4 *)0x0;
    param_3 = *(undefined4 **)(iStack_4 + 0x3c);
    if (bVar13) {
      iVar7 = (unaff_ESI + -1) * (int)param_3;
      param_3 = (undefined4 *)-(int)param_3;
      puVar2 = (ushort *)((int)puVar2 + iVar7);
      iVar4 = unaff_ESI - iVar4;
      local_38 = -local_38;
    }
    bVar13 = param_2 != (undefined4 *)0x0;
    param_2 = *(undefined4 **)(iStack_4 + 0x2c);
    if (bVar13) {
      iVar7 = (iStack_44 + -1) * (int)param_2;
      param_2 = (undefined4 *)-(int)param_2;
      puVar2 = (ushort *)((int)puVar2 + iVar7);
      local_30 = iStack_44 - local_30;
      local_3c = -local_3c;
    }
    if (0 < unaff_ESI) {
      iStack_20 = -(iVar4 * local_38);
      iStack_18 = unaff_ESI;
      do {
        if (0 < iStack_44) {
          iStack_28 = -(local_30 * local_3c);
          iStack_40 = iStack_44;
          pbVar11 = pbVar3;
          puVar12 = puVar2;
          do {
            uVar8 = (uint)*pbVar11;
            if (*(int *)(param_6 + 0x1c) < (int)uVar8) {
              pbVar10 = (byte *)(*(int *)(iStack_c + 0x3c) * (iStack_20 >> 8) +
                                 *(int *)(iStack_c + 0x2c) * (iStack_28 >> 8) + iStack_34);
              iVar4 = (uint)CONCAT21(CONCAT11(*pbVar10,pbVar10[1]),pbVar10[2]) << 8;
              if (((int)uVar8 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                uVar9 = (short)*puVar12 >> 5;
                bVar6 = (byte)uVar9 & 0x1f;
                bVar1 = (byte)(uVar9 >> 5);
                if (param_5 != 0xff) {
                  uVar8 = (int)(param_5 * uVar8) >> 8;
                }
                uVar9 = CONCAT11((char)(((uint)pbVar10[2] - (bVar1 & 0xffffff1f)) * uVar8 >> 8),
                                 (char)*puVar12) & 0xff1f;
                cVar14 = (char)uVar9;
                uVar9 = CONCAT11((char)(uVar9 >> 8) + (bVar1 & 0x1f),cVar14);
                iVar4 = CONCAT13((char)(((uint)*pbVar10 - (uVar9 & 0xff)) * uVar8 >> 8) + cVar14,
                                 CONCAT12((char)(((uint)pbVar10[1] - (uint)bVar6) * uVar8 >> 8) +
                                          bVar6,uVar9));
              }
              *puVar12 = (ushort)(byte)((uint)iVar4 >> 8) << 10 |
                         (ushort)(byte)((uint)iVar4 >> 0x10) << 5 |
                         (ushort)(byte)((uint)iVar4 >> 0x18);
            }
            puVar12 = (ushort *)((int)puVar12 + (int)param_2);
            pbVar11 = pbVar11 + iVar5;
            iStack_28 = iStack_28 + local_3c;
            iStack_40 = iStack_40 + -1;
          } while (iStack_40 != 0);
        }
        puVar2 = (ushort *)((int)puVar2 + (int)param_3);
        pbVar3 = pbVar3 + iStack_24;
        iStack_20 = iStack_20 + local_38;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


