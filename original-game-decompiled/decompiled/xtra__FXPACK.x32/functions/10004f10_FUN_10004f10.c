
/* ==== FUN_10004f10 @ 10004f10 ==== 
 * signature: undefined __stdcall FUN_10004f10(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10004f10-10005406
 */

void FUN_10004f10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int unaff_EBX;
  int iVar11;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint *unaff_retaddr;
  byte bVar12;
  byte bStack_48;
  byte bStack_47;
  byte bStack_46;
  byte bStack_45;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  byte *pbVar13;
  byte *pbStack_3c;
  uint uStack_38;
  byte *local_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  int local_1c;
  int iStack_18;
  uint local_14;
  int iStack_8;
  int iStack_4;
  
  uStack_44 = (undefined1)unaff_ESI;
  uStack_43 = (undefined1)((uint)unaff_ESI >> 8);
  uStack_42 = (undefined1)((uint)unaff_ESI >> 0x10);
  uStack_41 = (undefined1)((uint)unaff_ESI >> 0x18);
  bStack_48 = (byte)unaff_EDI;
  bStack_47 = (byte)((uint)unaff_EDI >> 8);
  bStack_46 = (byte)((uint)unaff_EDI >> 0x10);
  bStack_45 = (byte)((uint)unaff_EDI >> 0x18);
  iVar11 = 0;
  local_34 = (byte *)0x0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  local_34 = (byte *)(**(code **)*param_3)(&local_34);
  if (((((uStack_38 == 0) &&
        (iStack_2c = (**(code **)*param_1)(&uStack_38), pbStack_3c == (byte *)0x0)) &&
       (uStack_38 = (**(code **)*param_2)(&pbStack_3c), iVar3 = iStack_8, unaff_EBX == 0)) &&
      ((pbStack_3c != (byte *)0x0 && (iStack_30 != 0)))) && (uStack_38 != 0)) {
    local_14 = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar6 = *(int **)(*(int *)(iVar3 + 4) + 0x838);
    iVar1 = piVar6[0xe];
    local_1c = (**(code **)(*piVar6 + 4))(&stack0xffffffc0);
    iVar9 = *(int *)(*(int *)(iVar3 + 4) + 0x838);
    iVar5 = FUN_1002e400(iVar9 + 4);
    iStack_30 = 0;
    local_14 = iVar5 * *(int *)(iVar9 + 0x38) + local_1c;
    if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
      do {
        piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar11);
        iVar11 = iVar11 + 4;
        FUN_10006d70(iVar3,unaff_retaddr,piVar6);
        iStack_30 = iStack_30 + 1;
        *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x860) + -4 + iVar11) =
             *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + -4 + iVar11);
      } while (iStack_30 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
    }
    if (0 < iStack_2c) {
      pbVar13 = (byte *)0x0;
      do {
        iVar11 = 0;
        if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 4;
            iVar11 = iVar11 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x858) + -4 + iVar9) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + -4 + iVar9);
          } while (iVar11 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
        }
        if (0 < iStack_24) {
          iStack_30 = iStack_24;
          do {
            if ((int)param_2[7] < (int)(uint)*pbStack_3c) {
              iVar9 = 0;
              iVar11 = *(int *)(*(int *)(iVar3 + 4) + 0x844);
              if (0 < iVar11) {
                puVar8 = *(undefined4 **)(*(int *)(iVar3 + 4) + 0x854);
                do {
                  pbVar2 = (byte *)*puVar8;
                  puVar8 = puVar8 + 1;
                  iVar9 = iVar9 + (uint)*pbVar2;
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
              }
              uVar10 = iVar9 >> (*(byte *)(*(int *)(iVar3 + 4) + 0x848) & 0x1f);
              uStack_28 = *(uint *)(*(int *)(iVar3 + 4) + 0x84c);
              uVar7 = -((uStack_28 & 2) >> 1);
              uStack_20 = -((uStack_28 & 4) >> 2);
              uStack_38 = (uint)pbVar13[2];
              iVar11 = uStack_38 + (-(uStack_28 & 1) ^ uVar10);
              bVar4 = (byte)uVar10;
              if (iVar11 < 0x100) {
                if (iVar11 < 0) {
                  bStack_45 = 0;
                }
                else {
                  bStack_45 = pbVar13[2] + ((byte)-(uStack_28 & 1) ^ bVar4);
                }
              }
              else {
                bStack_45 = 0xff;
              }
              uStack_38 = (uint)pbVar13[1];
              iVar11 = uStack_38 + (uVar7 ^ uVar10);
              if (iVar11 < 0x100) {
                if (iVar11 < 0) {
                  bStack_46 = 0;
                }
                else {
                  bStack_46 = pbVar13[1] + ((byte)uVar7 ^ bVar4);
                }
              }
              else {
                bStack_46 = 0xff;
              }
              iVar11 = (uint)*pbVar13 + (uStack_20 ^ uVar10);
              if (iVar11 < 0x100) {
                if (iVar11 < 0) {
                  bStack_47 = 0;
                }
                else {
                  bStack_47 = *pbVar13 + ((byte)uStack_20 ^ bVar4);
                }
              }
              else {
                bStack_47 = 0xff;
              }
              *(uint *)(*(int *)(iVar3 + 4) + 0x84c) =
                   (*(uint *)(*(int *)(iVar3 + 4) + 0x850) & uVar10) + uStack_28;
              if (((int)(uint)*pbStack_3c < (int)param_2[6]) || (param_3 != (undefined4 *)0xff)) {
                FUN_10032020(param_1,*local_34,&stack0xffffffb6,&stack0xffffffb7,&bStack_48);
                if (param_3 == (undefined4 *)0xff) {
                  uVar7 = (uint)*pbStack_3c;
                }
                else {
                  uVar7 = (int)((uint)*pbStack_3c * (int)param_3) >> 8;
                }
                bVar4 = (byte)((uint)unaff_EBP >> 0x10);
                bVar12 = (byte)((uint)unaff_EBP >> 0x18);
                bStack_45 = (char)(((uint)bStack_45 - (uint)bVar4) * uVar7 >> 8) + bVar4;
                bStack_46 = (char)(((uint)bStack_46 - (uint)bVar12) * uVar7 >> 8) + bVar12;
                bStack_47 = (char)(((uint)bStack_47 - (uint)bStack_48) * uVar7 >> 8) + bStack_48;
              }
              bVar4 = FUN_10032060(param_1,bStack_45,bStack_46,bStack_47);
              *local_34 = bVar4;
            }
            pbVar13 = pbVar13 + *(int *)(iStack_4 + 0x2c);
            local_34 = local_34 + *(int *)(iStack_8 + 0x2c);
            iVar11 = 0;
            pbStack_3c = pbStack_3c + unaff_retaddr[0xb];
            if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
              iVar9 = 0;
              do {
                piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar9);
                *piVar6 = *piVar6 + 1;
                piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar9);
                *piVar6 = *piVar6 + 1;
                if (iStack_18 <= *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar9)) {
                  piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar9);
                  *piVar6 = *piVar6 - iVar1;
                  *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar9) = 0;
                }
                iVar9 = iVar9 + 4;
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
            }
            iStack_30 = iStack_30 + -1;
          } while (iStack_30 != 0);
        }
        pbVar13 = pbVar13 + *(int *)(iStack_4 + 0x34);
        local_34 = local_34 + *(int *)(iStack_8 + 0x34);
        iVar11 = 0;
        pbStack_3c = pbStack_3c + unaff_retaddr[0xd];
        if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
          iVar9 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar9) =
                 *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x858) + iVar9) + iVar1;
            *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar9) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x860) + iVar9);
            piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar9);
            if (local_14 <= (uint)(*piVar6 + iVar1)) {
              *piVar6 = *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar9) + local_1c;
            }
            iVar9 = iVar9 + 4;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
        }
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
  }
  return;
}


