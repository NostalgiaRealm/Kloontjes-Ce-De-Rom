
/* ==== FUN_10005bf0 @ 10005bf0 ==== 
 * signature: undefined __stdcall FUN_10005bf0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10005bf0-100060db
 */

void FUN_10005bf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar11;
  uint uVar12;
  uint *unaff_retaddr;
  byte bVar13;
  byte bStack_44;
  byte bStack_43;
  byte bStack_42;
  byte bStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  byte *pbVar14;
  uint uStack_38;
  byte *pbStack_34;
  int local_30;
  int iStack_2c;
  byte *pbStack_28;
  int iStack_24;
  uint uStack_20;
  int local_1c;
  int iStack_18;
  uint local_14;
  int iStack_8;
  int iStack_4;
  
  uStack_40 = (undefined1)unaff_ESI;
  uStack_3f = (undefined1)((uint)unaff_ESI >> 8);
  uStack_3e = (undefined1)((uint)unaff_ESI >> 0x10);
  uStack_3d = (undefined1)((uint)unaff_ESI >> 0x18);
  bStack_44 = (byte)unaff_EDI;
  bStack_43 = (byte)((uint)unaff_EDI >> 8);
  bStack_42 = (byte)((uint)unaff_EDI >> 0x10);
  bStack_41 = (byte)((uint)unaff_EDI >> 0x18);
  iVar11 = 0;
  local_30 = 0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  local_1c = (**(code **)*param_3)(&local_30);
  if (((((pbStack_34 == (byte *)0x0) &&
        (iStack_2c = (**(code **)*param_1)(&pbStack_34), uStack_38 == 0)) &&
       (uStack_38 = (**(code **)*param_2)(&uStack_38), iVar3 = iStack_8, unaff_EBX == 0)) &&
      ((iStack_24 != 0 && (local_30 != 0)))) && (uStack_38 != 0)) {
    local_14 = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar6 = *(int **)(*(int *)(iVar3 + 4) + 0x838);
    iVar1 = piVar6[0xe];
    local_1c = (**(code **)(*piVar6 + 4))(&stack0xffffffc4);
    iVar10 = *(int *)(*(int *)(iVar3 + 4) + 0x838);
    iVar5 = FUN_1002e400(iVar10 + 4);
    local_30 = 0;
    local_14 = iVar5 * *(int *)(iVar10 + 0x38) + local_1c;
    if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
      do {
        piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar11);
        iVar11 = iVar11 + 4;
        FUN_10006d70(iVar3,unaff_retaddr,piVar6);
        local_30 = local_30 + 1;
        *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x860) + -4 + iVar11) =
             *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + -4 + iVar11);
      } while (local_30 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
    }
    if (0 < iStack_2c) {
      pbVar14 = (byte *)0x0;
      do {
        iVar11 = 0;
        if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
          iVar10 = 0;
          do {
            iVar10 = iVar10 + 4;
            iVar11 = iVar11 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x858) + -4 + iVar10) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + -4 + iVar10);
          } while (iVar11 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
        }
        if (0 < iStack_24) {
          local_30 = iStack_24;
          do {
            if ((int)param_2[7] < (int)(uint)*pbVar14) {
              iVar10 = 0;
              iVar11 = *(int *)(*(int *)(iVar3 + 4) + 0x844);
              if (0 < iVar11) {
                puVar7 = *(undefined4 **)(*(int *)(iVar3 + 4) + 0x854);
                do {
                  pbVar2 = (byte *)*puVar7;
                  puVar7 = puVar7 + 1;
                  iVar10 = iVar10 + (uint)*pbVar2;
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
              }
              uVar12 = iVar10 >> (*(byte *)(*(int *)(iVar3 + 4) + 0x848) & 0x1f);
              FUN_10032020(param_1,*pbStack_28,&bStack_41,&bStack_42,&bStack_43);
              uVar9 = *(uint *)(*(int *)(iVar3 + 4) + 0x84c);
              uStack_20 = -((uVar9 & 2) >> 1);
              uVar8 = -((uVar9 & 4) >> 2);
              uStack_38 = (uint)bStack_41;
              iVar11 = uStack_38 + (uVar12 ^ -(uVar9 & 1));
              bVar4 = (byte)uVar12;
              if (iVar11 < 0x100) {
                if (iVar11 < 0) {
                  bStack_41 = 0;
                }
                else {
                  bVar13 = bVar4 ^ (byte)-(uVar9 & 1);
                  uStack_38 = CONCAT31((int3)(uVar12 >> 8),bVar13);
                  bStack_41 = bStack_41 + bVar13;
                }
              }
              else {
                bStack_41 = 0xff;
              }
              iVar11 = (uint)bStack_42 + (uVar12 ^ uStack_20);
              if (iVar11 < 0x100) {
                if (iVar11 < 0) {
                  bStack_42 = 0;
                }
                else {
                  bStack_42 = bStack_42 + (bVar4 ^ (byte)uStack_20);
                }
              }
              else {
                bStack_42 = 0xff;
              }
              iVar11 = (uint)bStack_43 + (uVar12 ^ uVar8);
              if (iVar11 < 0x100) {
                if (iVar11 < 0) {
                  bStack_43 = 0;
                }
                else {
                  bStack_43 = bStack_43 + (bVar4 ^ (byte)uVar8);
                }
              }
              else {
                bStack_43 = 0xff;
              }
              piVar6 = (int *)(*(int *)(iVar3 + 4) + 0x84c);
              *piVar6 = *piVar6 + (*(uint *)(*(int *)(iVar3 + 4) + 0x850) & uVar12);
              if (((int)(uint)*pbVar14 < (int)param_2[6]) || (param_3 != (undefined4 *)0xff)) {
                FUN_10032020(param_1,*pbStack_34,&stack0xffffffba,&stack0xffffffbb,&bStack_44);
                if (param_3 == (undefined4 *)0xff) {
                  uVar9 = (uint)*pbVar14;
                }
                else {
                  uVar9 = (int)((uint)*pbVar14 * (int)param_3) >> 8;
                }
                bVar4 = (byte)((uint)unaff_EBP >> 0x10);
                bVar13 = (byte)((uint)unaff_EBP >> 0x18);
                bStack_41 = (char)(((uint)bStack_41 - (uint)bVar4) * uVar9 >> 8) + bVar4;
                bStack_42 = (char)(((uint)bStack_42 - (uint)bVar13) * uVar9 >> 8) + bVar13;
                bStack_43 = (char)(((uint)bStack_43 - (uint)bStack_44) * uVar9 >> 8) + bStack_44;
              }
              bVar4 = FUN_10032060(param_1,bStack_41,bStack_42,bStack_43);
              *pbStack_34 = bVar4;
            }
            pbStack_28 = pbStack_28 + *(int *)(iStack_4 + 0x2c);
            pbStack_34 = pbStack_34 + *(int *)(iStack_8 + 0x2c);
            iVar11 = 0;
            pbVar14 = pbVar14 + unaff_retaddr[0xb];
            if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
              iVar10 = 0;
              do {
                piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar10);
                *piVar6 = *piVar6 + 1;
                piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar10);
                *piVar6 = *piVar6 + 1;
                if (iStack_18 <= *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar10)) {
                  piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar10);
                  *piVar6 = *piVar6 - iVar1;
                  *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar10) = 0;
                }
                iVar10 = iVar10 + 4;
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
            }
            local_30 = local_30 + -1;
          } while (local_30 != 0);
        }
        pbStack_28 = pbStack_28 + *(int *)(iStack_4 + 0x34);
        pbStack_34 = pbStack_34 + *(int *)(iStack_8 + 0x34);
        iVar11 = 0;
        pbVar14 = pbVar14 + unaff_retaddr[0xd];
        if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
          iVar10 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar10) =
                 *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x858) + iVar10) + iVar1;
            *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar10) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x860) + iVar10);
            piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar10);
            if (local_14 <= (uint)(*piVar6 + iVar1)) {
              *piVar6 = *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar10) + local_1c;
            }
            iVar10 = iVar10 + 4;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
        }
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
  }
  return;
}


