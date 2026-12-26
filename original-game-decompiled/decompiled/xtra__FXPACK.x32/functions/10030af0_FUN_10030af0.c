
/* ==== FUN_10030af0 @ 10030af0 ==== 
 * signature: undefined __stdcall FUN_10030af0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10030af0-10030deb
 */

void FUN_10030af0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  byte *pbVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int unaff_retaddr;
  uint uVar14;
  uint3 uVar15;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  short *local_18;
  int iStack_14;
  int iStack_10;
  int local_8;
  int iStack_4;
  
  local_18 = (short *)0x0;
  puVar13 = param_2 + 1;
  FUN_1002e400((int)puVar13);
  local_8 = FUN_1002e3f0((int)puVar13);
  iStack_10 = (**(code **)*param_3)(&local_18);
  if (((((uStack_1c == 0) && (puVar5 = (ushort *)(**(code **)*param_1)(&uStack_1c), uStack_20 == 0))
       && (pbVar6 = (byte *)(**(code **)*param_2)(&uStack_20), iStack_24 == 0)) &&
      ((local_18 != (short *)0x0 && (puVar5 != (ushort *)0x0)))) && (pbVar6 != (byte *)0x0)) {
    iVar7 = FUN_1002e3c0((int)puVar13);
    FUN_1002e3e0((int)puVar13);
    iVar12 = *(int *)(local_8 + 4);
    iVar1 = *(int *)(iVar12 + 0x54);
    iStack_28 = *(int *)(iVar12 + 0x50);
    iVar12 = (*(int *)(iVar12 + 0x58) + iVar7) % (iStack_28 + iVar1);
    if (iVar1 < iVar12) {
      iVar7 = 0;
      iStack_28 = (iStack_28 - iVar12) + iVar1;
    }
    else {
      iVar7 = iVar1 - iVar12;
    }
    iVar12 = FUN_1002e400((int)puVar13);
    while (iVar12 != 0) {
      if (iVar12 < iVar7) {
        iVar7 = iVar12;
      }
      if (iVar7 != 0) {
        pbVar6 = pbVar6 + param_1[0xf] * iVar7;
        puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x3c) * iVar7);
        iVar12 = iVar12 - iVar7;
        local_18 = (short *)((int)local_18 + *(int *)(unaff_retaddr + 0x3c) * iVar7);
      }
      iVar7 = *(int *)(*(int *)(local_8 + 4) + 0x54);
      if (iVar12 < iStack_28) {
        iStack_28 = iVar12;
      }
      if (iStack_28 != 0) {
        iVar12 = iVar12 - iStack_28;
        do {
          if (0 < iStack_14) {
            iStack_10 = iStack_14;
            do {
              uVar11 = (uint)*pbVar6;
              if ((int)param_3[7] < (int)uVar11) {
                uVar10 = *local_18 >> 5;
                uVar3 = (uint)(CONCAT21(CONCAT11((char)*local_18,(char)uVar10),(char)(uVar10 >> 5))
                              & 0x1fff1f);
                uVar4 = uVar3 & 0xff1fff;
                uVar14 = uVar4 << 8;
                if (((int)uVar11 < (int)param_3[6]) || (param_4 != 0xff)) {
                  uVar10 = (short)*puVar5 >> 5;
                  bVar8 = (byte)*puVar5;
                  uVar15 = (uint3)uVar4;
                  bVar9 = (byte)uVar10 & 0x1f;
                  bVar2 = (byte)(uVar10 >> 5);
                  if (param_4 != 0xff) {
                    uVar11 = (int)(param_4 * uVar11) >> 8;
                  }
                  uStack_20 = bVar2 & 0xffffff1f;
                  uStack_1c = uVar15 >> 8 & 0xff;
                  uVar10 = CONCAT11((char)(((uVar3 & 0xff) - uStack_20) * uVar11 >> 8) +
                                    (bVar2 & 0x1f),bVar8);
                  uStack_20 = (uint)bVar9;
                  uVar14 = CONCAT13((char)(((uint)(uVar15 >> 0x10) - ((uVar10 & 0xff1f) & 0xff)) *
                                           uVar11 >> 8) + (bVar8 & 0x1f),
                                    CONCAT12((char)((uStack_1c - uStack_20) * uVar11 >> 8) + bVar9,
                                             uVar10)) & 0xffffff1f;
                }
                *puVar5 = (ushort)(byte)(uVar14 >> 8) << 10 | (ushort)(byte)(uVar14 >> 0x10) << 5 |
                          (ushort)(byte)(uVar14 >> 0x18);
              }
              puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x2c));
              local_18 = (short *)((int)local_18 + *(int *)(unaff_retaddr + 0x2c));
              pbVar6 = pbVar6 + param_1[0xb];
              iStack_10 = iStack_10 + -1;
            } while (iStack_10 != 0);
          }
          puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_4 + 0x34));
          local_18 = (short *)((int)local_18 + *(int *)(unaff_retaddr + 0x34));
          pbVar6 = pbVar6 + param_1[0xd];
          iStack_28 = iStack_28 + -1;
        } while (iStack_28 != 0);
      }
      iStack_28 = *(int *)(*(int *)(local_8 + 4) + 0x50);
    }
  }
  return;
}


