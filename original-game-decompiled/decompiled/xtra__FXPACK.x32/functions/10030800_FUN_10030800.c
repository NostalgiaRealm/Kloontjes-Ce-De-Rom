
/* ==== FUN_10030800 @ 10030800 ==== 
 * signature: undefined __stdcall FUN_10030800(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10030800-10030ae7
 */

void FUN_10030800(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  uint3 uVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  byte *pbVar5;
  ushort uVar6;
  char cVar7;
  int iVar8;
  byte bVar9;
  char cVar13;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int unaff_retaddr;
  char cVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  uint local_14;
  int iStack_10;
  int iStack_8;
  int local_4;
  
  local_14 = 0;
  puVar10 = param_2 + 1;
  FUN_1002e400((int)puVar10);
  local_4 = FUN_1002e3f0((int)puVar10);
  puVar3 = (undefined1 *)(**(code **)*param_3)(&local_14);
  if (((((uStack_18 == 0) && (puVar4 = (ushort *)(**(code **)*param_1)(&uStack_18), iStack_1c == 0))
       && (pbVar5 = (byte *)(**(code **)*param_2)(&iStack_1c), iStack_20 == 0)) &&
      ((puVar3 != (undefined1 *)0x0 && (puVar4 != (ushort *)0x0)))) && (pbVar5 != (byte *)0x0)) {
    iStack_1c = FUN_1002e3c0((int)puVar10);
    FUN_1002e3e0((int)puVar10);
    iVar8 = *(int *)(iStack_8 + 4);
    iVar12 = *(int *)(iVar8 + 0x54);
    iStack_24 = *(int *)(iVar8 + 0x50);
    iVar8 = (*(int *)(iVar8 + 0x58) + iStack_1c) % (iStack_24 + iVar12);
    if (iVar12 < iVar8) {
      iVar17 = 0;
      iStack_24 = (iStack_24 - iVar8) + iVar12;
    }
    else {
      iVar17 = iVar12 - iVar8;
    }
    iVar8 = FUN_1002e400((int)puVar10);
    while (iVar8 != 0) {
      if (iVar8 < iVar17) {
        iVar17 = iVar8;
      }
      if (iVar17 != 0) {
        pbVar5 = pbVar5 + param_1[0xf] * iVar17;
        puVar3 = puVar3 + *(int *)(unaff_retaddr + 0x3c) * iVar17;
        iVar8 = iVar8 - iVar17;
        puVar4 = (ushort *)((int)puVar4 + *(int *)(local_4 + 0x3c) * iVar17);
      }
      iVar17 = *(int *)(*(int *)(iStack_8 + 4) + 0x54);
      if (iVar8 < iStack_24) {
        iStack_24 = iVar8;
      }
      if (iStack_24 != 0) {
        iVar8 = iVar8 - iStack_24;
        do {
          if (0 < iStack_10) {
            iStack_1c = iStack_10;
            do {
              uVar11 = (uint)*pbVar5;
              if ((int)param_3[7] < (int)uVar11) {
                uVar2 = CONCAT12(*puVar3,*(undefined2 *)(puVar3 + 1));
                iVar12 = (uint)uVar2 << 8;
                if (((int)uVar11 < (int)param_3[6]) || (param_4 != 0xff)) {
                  uVar6 = (short)*puVar4 >> 5;
                  uVar15 = CONCAT31(uVar2,(char)*puVar4) & 0xffffff1f;
                  bVar9 = (byte)uVar6 & 0x1f;
                  bVar1 = (byte)(uVar6 >> 5);
                  if (param_4 != 0xff) {
                    uVar11 = (int)(param_4 * uVar11) >> 8;
                  }
                  uStack_18 = bVar1 & 0xffffff1f;
                  iVar12 = (uVar2 >> 8 & 0xff) - uStack_18;
                  bVar16 = (byte)(uVar15 >> 0x18);
                  local_14 = uVar2 & 0xff;
                  uStack_18 = (uint)bVar9;
                  cVar13 = (char)((local_14 - uStack_18) * uVar11 >> 8);
                  cVar14 = (char)uVar15;
                  uVar6 = CONCAT11(cVar13,cVar14);
                  cVar7 = (char)(((uint)bVar16 - (uVar6 & 0xff)) * uVar11 >> 8);
                  iVar12 = CONCAT13(cVar7 + cVar14,
                                    CONCAT21((short)(CONCAT13(cVar7,(int3)CONCAT22(CONCAT11(bVar16,(
                                                  char)(iVar12 * uVar11 >> 8) + (bVar1 & 0x1f)),
                                                  uVar6)) >> 0x10),cVar13 + bVar9) << 8);
                }
                *puVar4 = (ushort)(byte)((uint)iVar12 >> 8) << 5 |
                          (ushort)(byte)((uint)iVar12 >> 0x10) << 10 |
                          (ushort)(byte)((uint)iVar12 >> 0x18);
              }
              puVar3 = puVar3 + *(int *)(unaff_retaddr + 0x2c);
              puVar4 = (ushort *)((int)puVar4 + *(int *)(local_4 + 0x2c));
              pbVar5 = pbVar5 + param_1[0xb];
              iStack_1c = iStack_1c + -1;
            } while (iStack_1c != 0);
          }
          puVar3 = puVar3 + *(int *)(unaff_retaddr + 0x34);
          puVar4 = (ushort *)((int)puVar4 + *(int *)(local_4 + 0x34));
          pbVar5 = pbVar5 + param_1[0xd];
          iStack_24 = iStack_24 + -1;
        } while (iStack_24 != 0);
      }
      iStack_24 = *(int *)(*(int *)(iStack_8 + 4) + 0x50);
    }
  }
  return;
}


