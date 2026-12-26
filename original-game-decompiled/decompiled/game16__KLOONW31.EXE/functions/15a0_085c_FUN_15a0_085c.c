
/* ==== FUN_15a0_085c @ 15a0:085c ==== 
 * signature: undefined __stdcall16near FUN_15a0_085c(int * param_1)
 * body: 15a0:085c-15a0:0908;15a0:090a-15a0:093a;15a0:093c-15a0:0962;15a0:0964-15a0:098c;15a0:098e-15a0:09b8;15a0:09ba-15a0:09ec;15a0:09ee-15a0:0a65
 */

void FUN_15a0_085c(int *param_1)

{
  byte *pbVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined2 uVar18;
  undefined4 uVar19;
  undefined4 local_12;
  uint local_a;
  int local_8;
  
  uVar18 = (undefined2)((ulong)param_1 >> 0x10);
  piVar17 = (int *)param_1;
  bVar10 = false;
  pcVar2 = (code *)piVar17[6];
  pcVar3 = (code *)piVar17[7];
  pcVar4 = (code *)piVar17[10];
  pcVar5 = (code *)piVar17[0xb];
  pcVar6 = (code *)piVar17[8];
  pcVar7 = (code *)piVar17[9];
  iVar15 = *param_1;
  iVar8 = piVar17[1];
  local_12 = *(byte **)(piVar17 + 0x1a);
  uVar9 = piVar17[0xf];
  local_8 = 0;
  if (0 < iVar8) {
    do {
      pbVar12 = local_12;
      pbVar11 = (byte *)local_12;
      pbVar1 = (byte *)local_12 + 1;
      if ((byte *)local_12 == (byte *)0xffff) {
        local_12._2_2_ = local_12._2_2_ + 0xd4;
      }
      local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar1);
      pbVar13 = local_12;
      uVar14 = (uint)*pbVar12;
      if (uVar14 == 0x1f) {
        *(byte **)(piVar17 + 0x1a) = local_12;
        FUN_15a0_07a2((int)piVar17,uVar18);
        local_12 = *(byte **)(piVar17 + 0x1a);
        local_8 = local_8 + -1;
      }
      else if ((uVar14 == 0) || (uVar14 == 0xf)) {
        if (pbVar1 == (byte *)0xffff) {
          local_12._2_2_ = local_12._2_2_ + 0xd4;
        }
        local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar11 + 2);
        if ((*pbVar13 == 0) && (uVar14 == 0)) {
          bVar10 = true;
          break;
        }
        if (uVar9 < uVar14) {
          iVar16 = uVar14 - uVar9;
        }
        else {
          iVar16 = 0;
        }
        local_8 = local_8 + -1;
        local_a = (uint)*pbVar13;
        while (uVar14 = local_a - 1, local_a != 0) {
          local_8 = local_8 + 1;
          local_a = uVar14;
          if (local_8 < iVar15) {
            (*pcVar6)(piVar17);
          }
          else {
            if (iVar8 <= local_8) goto LAB_15a0_0a14;
            if (iVar16 == 0) {
              (*pcVar6)(piVar17);
              (*pcVar7)();
            }
            else {
              if (iVar16 == 0xf) {
                (*pcVar2)(param_1,piVar17);
              }
              else {
                uVar19 = (*pcVar2)(piVar17);
                uVar19 = (*pcVar3)(param_1,uVar19,param_1);
                (*pcVar4)(iVar16,uVar19);
              }
              (*pcVar5)();
            }
          }
        }
      }
      else if (local_8 < iVar15) {
        (*pcVar6)(piVar17);
      }
      else if (uVar9 < uVar14) {
        (*pcVar2)(piVar17);
        uVar19 = (*pcVar3)(piVar17);
        uVar19 = (*pcVar4)(uVar14 - uVar9,uVar19);
        (*pcVar5)(uVar19);
      }
      else {
        (*pcVar6)(piVar17);
        (*pcVar7)();
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar8);
  }
LAB_15a0_0a14:
  *(byte **)(piVar17 + 0x1a) = local_12;
  if (!bVar10) {
    FUN_15a0_0af2(0,param_1);
  }
  if (piVar17[0x30] != 0) {
    if (piVar17[0xe] < 0) {
      iVar15 = -piVar17[0xe];
    }
    else {
      iVar15 = piVar17[0xe];
    }
    FUN_1120_0a98((long)iVar15,*(undefined2 **)(piVar17 + 0x26),*(undefined2 **)(piVar17 + 0x2c));
  }
  return;
}


