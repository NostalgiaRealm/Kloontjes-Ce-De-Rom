
/* ==== FUN_10001fa0 @ 10001fa0 ==== 
 * signature: undefined __stdcall FUN_10001fa0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10001fa0-1000246f
 */

void FUN_10001fa0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint *unaff_retaddr;
  byte bVar15;
  uint3 uVar14;
  ushort uVar16;
  byte bVar17;
  undefined1 *puStack_38;
  int iStack_34;
  byte *pbStack_30;
  int local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  uint uStack_14;
  undefined4 local_10;
  int iStack_8;
  int iStack_4;
  
  iVar12 = 0;
  local_2c = 0;
  local_18 = FUN_1002e400((int)(param_2 + 1));
  local_10 = FUN_1002e3f0((int)(param_2 + 1));
  local_2c = (**(code **)*param_3)(&local_2c);
  if (((((pbStack_30 == (byte *)0x0) &&
        (pbVar3 = (byte *)(**(code **)*param_1)(&pbStack_30), iStack_34 == 0)) &&
       (local_2c = (**(code **)*param_2)(&iStack_34), iVar2 = iStack_8,
       puStack_38 == (undefined1 *)0x0)) && ((iStack_34 != 0 && (pbVar3 != (byte *)0x0)))) &&
     (local_2c != 0)) {
    uStack_14 = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar5 = *(int **)(*(int *)(iVar2 + 4) + 0x838);
    iStack_20 = piVar5[0xe];
    iStack_1c = (**(code **)(*piVar5 + 4))(&puStack_38);
    iVar9 = *(int *)(*(int *)(iVar2 + 4) + 0x838);
    iVar4 = FUN_1002e400(iVar9 + 4);
    local_2c = 0;
    uStack_14 = iVar4 * *(int *)(iVar9 + 0x38) + iStack_1c;
    if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
      do {
        piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar12);
        iVar12 = iVar12 + 4;
        FUN_10006d70(iVar2,unaff_retaddr,piVar5);
        local_2c = local_2c + 1;
        *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x860) + -4 + iVar12) =
             *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + -4 + iVar12);
      } while (local_2c < *(int *)(*(int *)(iVar2 + 4) + 0x844));
    }
    if (0 < iStack_28) {
      do {
        iVar12 = 0;
        if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 4;
            iVar12 = iVar12 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x858) + -4 + iVar9) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + -4 + iVar9);
          } while (iVar12 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
        }
        if (0 < iStack_20) {
          local_2c = iStack_20;
          do {
            if ((int)param_2[7] < (int)(uint)*pbStack_30) {
              iVar9 = 0;
              iVar12 = *(int *)(*(int *)(iVar2 + 4) + 0x844);
              if (0 < iVar12) {
                puVar6 = *(undefined4 **)(*(int *)(iVar2 + 4) + 0x854);
                do {
                  pbVar1 = (byte *)*puVar6;
                  puVar6 = puVar6 + 1;
                  iVar9 = iVar9 + (uint)*pbVar1;
                  iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
              }
              uVar13 = iVar9 >> (*(byte *)(*(int *)(iVar2 + 4) + 0x848) & 0x1f);
              bVar15 = puStack_38[2];
              uVar8 = *(uint *)(*(int *)(iVar2 + 4) + 0x84c);
              uVar7 = -((uVar8 & 2) >> 1);
              uVar10 = -((uVar8 & 4) >> 2);
              iVar12 = (uint)bVar15 + (-(uVar8 & 1) ^ uVar13);
              bVar11 = (byte)uVar13;
              uVar16 = (ushort)(CONCAT12(*puStack_38,CONCAT11(puStack_38[1],bVar15)) >> 8);
              if (iVar12 < 0x100) {
                if (iVar12 < 0) {
                  iVar12 = (uint)uVar16 << 0x10;
                }
                else {
                  iVar12 = (uint)CONCAT21(uVar16,bVar15 + ((byte)-(uVar8 & 1) ^ bVar11)) << 8;
                }
              }
              else {
                iVar12 = CONCAT22(uVar16,0xff00);
              }
              bVar15 = (byte)((uint)iVar12 >> 0x10);
              iVar9 = (uint)bVar15 + (uVar7 ^ uVar13);
              bVar17 = (byte)((uint)iVar12 >> 0x18);
              uVar16 = (ushort)iVar12;
              if (iVar9 < 0x100) {
                if (iVar9 < 0) {
                  uVar14 = (uint3)uVar16;
                }
                else {
                  uVar14 = CONCAT12(bVar15 + ((byte)uVar7 ^ bVar11),uVar16);
                }
              }
              else {
                uVar14 = CONCAT12(0xff,uVar16);
              }
              iVar12 = (uint)bVar17 + (uVar10 ^ uVar13);
              if (iVar12 < 0x100) {
                if (iVar12 < 0) {
                  uVar7 = (uint)uVar14;
                }
                else {
                  uVar7 = CONCAT13(bVar17 + ((byte)uVar10 ^ bVar11),uVar14);
                }
              }
              else {
                uVar7 = CONCAT13(0xff,uVar14);
              }
              *(uint *)(*(int *)(iVar2 + 4) + 0x84c) =
                   (*(uint *)(*(int *)(iVar2 + 4) + 0x850) & uVar13) + uVar8;
              uVar8 = (uint)*pbStack_30;
              if (((int)uVar8 < (int)param_2[6]) || (param_3 != (undefined4 *)0xff)) {
                if (param_3 != (undefined4 *)0xff) {
                  uVar8 = (int)((int)param_3 * uVar8) >> 8;
                }
                uVar7 = (uint)CONCAT12((char)(((uVar7 >> 0x18) - (uint)*pbVar3) * uVar8 >> 8) +
                                       *pbVar3,CONCAT11((char)(((uVar7 >> 0x10 & 0xff) -
                                                               (uint)pbVar3[1]) * uVar8 >> 8) +
                                                        pbVar3[1],
                                                        (char)(((uVar7 >> 8 & 0xff) -
                                                               (uint)pbVar3[2]) * uVar8 >> 8) +
                                                        pbVar3[2])) << 8;
              }
              pbVar3[2] = (byte)(uVar7 >> 8);
              pbVar3[1] = (byte)(uVar7 >> 0x10);
              *pbVar3 = (byte)(uVar7 >> 0x18);
            }
            pbVar3 = pbVar3 + *(int *)(iStack_8 + 0x2c);
            puStack_38 = puStack_38 + *(int *)(iStack_4 + 0x2c);
            pbStack_30 = pbStack_30 + unaff_retaddr[0xb];
            iVar12 = 0;
            if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
              iVar9 = 0;
              do {
                piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
                *piVar5 = *piVar5 + 1;
                piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9);
                *piVar5 = *piVar5 + 1;
                if (local_18 <= *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9)) {
                  piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
                  *piVar5 = *piVar5 - iStack_24;
                  *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9) = 0;
                }
                iVar9 = iVar9 + 4;
                iVar12 = iVar12 + 1;
              } while (iVar12 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
            }
            local_2c = local_2c + -1;
          } while (local_2c != 0);
        }
        pbVar3 = pbVar3 + *(int *)(iStack_8 + 0x34);
        puStack_38 = puStack_38 + *(int *)(iStack_4 + 0x34);
        pbStack_30 = pbStack_30 + unaff_retaddr[0xd];
        iVar12 = 0;
        if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
          iVar9 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9) =
                 *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x858) + iVar9) + iStack_24;
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x860) + iVar9);
            piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
            if (uStack_14 <= (uint)(*piVar5 + iStack_24)) {
              *piVar5 = *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9) + iStack_1c;
            }
            iVar9 = iVar9 + 4;
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
        }
        iStack_28 = iStack_28 + -1;
      } while (iStack_28 != 0);
    }
  }
  return;
}


