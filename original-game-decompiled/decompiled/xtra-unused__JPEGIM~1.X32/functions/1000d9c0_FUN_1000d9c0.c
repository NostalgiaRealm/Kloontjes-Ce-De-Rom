
/* ==== FUN_1000d9c0 @ 1000d9c0 ==== 
 * signature: undefined __cdecl FUN_1000d9c0(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000d9c0-1000de53
 */

void __cdecl FUN_1000d9c0(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint *local_12c;
  short *local_128;
  int *local_110;
  int local_104;
  uint local_100 [8];
  uint local_e0 [8];
  uint local_c0 [8];
  uint local_a0 [8];
  uint local_80 [8];
  uint local_60 [8];
  uint local_40 [8];
  uint local_20 [8];
  
  iVar10 = *(int *)(param_1 + 0x124) + 0x80;
  local_128 = param_3;
  local_12c = *(uint **)(param_2 + 0x50);
  puVar11 = local_100;
  local_104 = 8;
  do {
    if ((((((local_128[0x38] == 0 && local_128[0x30] == 0) && local_128[0x28] == 0) &&
          local_128[0x20] == 0) && local_128[0x18] == 0) && local_128[0x10] == 0) &&
        local_128[8] == 0) {
      uVar9 = (int)*local_128 * *local_12c;
      *puVar11 = uVar9;
      puVar11[8] = uVar9;
      puVar11[0x10] = uVar9;
      puVar11[0x18] = uVar9;
      puVar11[0x20] = uVar9;
      puVar11[0x28] = uVar9;
      puVar11[0x30] = uVar9;
      puVar11[0x38] = uVar9;
    }
    else {
      iVar17 = local_12c[0x10] * (int)local_128[0x10];
      iVar15 = local_12c[0x20] * (int)local_128[0x20];
      iVar21 = (int)*local_128 * *local_12c + iVar15;
      iVar16 = local_12c[0x30] * (int)local_128[0x30];
      iVar15 = (int)*local_128 * *local_12c - iVar15;
      iVar12 = iVar17 + iVar16;
      iVar13 = iVar12 + iVar21;
      iVar21 = iVar21 - iVar12;
      iVar12 = ((iVar17 - iVar16) * 0x16a >> 8) - iVar12;
      iVar16 = iVar12 + iVar15;
      iVar15 = iVar15 - iVar12;
      iVar19 = local_12c[8] * (int)local_128[8];
      iVar12 = local_12c[0x18] * (int)local_128[0x18];
      iVar20 = local_12c[0x28] * (int)local_128[0x28];
      iVar18 = local_12c[0x38] * (int)local_128[0x38];
      iVar17 = iVar12 + iVar20;
      iVar22 = iVar18 + iVar19;
      iVar20 = iVar20 - iVar12;
      iVar19 = iVar19 - iVar18;
      iVar18 = iVar17 + iVar22;
      iVar12 = (iVar20 + iVar19) * 0x1d9 >> 8;
      iVar20 = iVar12 + ((iVar20 * -0x29d >> 8) - iVar18);
      iVar17 = ((iVar22 - iVar17) * 0x16a >> 8) - iVar20;
      iVar12 = ((iVar19 * 0x115 >> 8) - iVar12) + iVar17;
      *puVar11 = iVar13 + iVar18;
      puVar11[0x38] = iVar13 - iVar18;
      puVar11[8] = iVar16 + iVar20;
      puVar11[0x30] = iVar16 - iVar20;
      puVar11[0x10] = iVar15 + iVar17;
      puVar11[0x28] = iVar15 - iVar17;
      puVar11[0x20] = iVar21 + iVar12;
      puVar11[0x18] = iVar21 - iVar12;
    }
    local_128 = local_128 + 1;
    local_12c = local_12c + 1;
    puVar11 = puVar11 + 1;
    local_104 = local_104 + -1;
  } while (local_104 != 0);
  local_104 = 8;
  local_12c = local_100;
  local_110 = param_4;
  do {
    puVar14 = (undefined1 *)(*local_110 + param_5);
    uVar9 = local_12c[5];
    uVar2 = local_12c[1];
    uVar3 = local_12c[6];
    uVar4 = local_12c[2];
    uVar5 = local_12c[4];
    uVar6 = local_12c[3];
    uVar7 = local_12c[7];
    uVar8 = *local_12c;
    if ((((((uVar9 == 0 && uVar2 == 0) && uVar3 == 0) && uVar4 == 0) && uVar6 == 0) && uVar5 == 0)
        && uVar7 == 0) {
      uVar1 = *(undefined1 *)(((uVar8 & 0x7fe0) >> 5) + iVar10);
      *puVar14 = uVar1;
      puVar14[1] = uVar1;
      puVar14[2] = uVar1;
      puVar14[3] = uVar1;
      puVar14[4] = uVar1;
      puVar14[5] = uVar1;
      puVar14[6] = uVar1;
      puVar14[7] = uVar1;
    }
    else {
      iVar15 = uVar3 + uVar4;
      iVar16 = iVar15 + uVar5 + uVar8;
      iVar12 = ((int)((uVar4 - uVar3) * 0x16a) >> 8) - iVar15;
      iVar15 = (uVar5 + uVar8) - iVar15;
      iVar21 = iVar12 + (uVar8 - uVar5);
      iVar12 = (uVar8 - uVar5) - iVar12;
      iVar17 = uVar6 + uVar9 + uVar7 + uVar2;
      iVar18 = (int)(((uVar9 - uVar6) + (uVar2 - uVar7)) * 0x1d9) >> 8;
      iVar20 = iVar18 + (((int)((uVar9 - uVar6) * -0x29d) >> 8) - iVar17);
      iVar13 = ((int)(((uVar7 + uVar2) - (uVar6 + uVar9)) * 0x16a) >> 8) - iVar20;
      iVar18 = (((int)((uVar2 - uVar7) * 0x115) >> 8) - iVar18) + iVar13;
      *puVar14 = *(undefined1 *)(((iVar17 + iVar16 & 0x7fe0U) >> 5) + iVar10);
      puVar14[7] = *(undefined1 *)(((iVar16 - iVar17 & 0x7fe0U) >> 5) + iVar10);
      puVar14[1] = *(undefined1 *)(((iVar21 + iVar20 & 0x7fe0U) >> 5) + iVar10);
      puVar14[6] = *(undefined1 *)(((iVar21 - iVar20 & 0x7fe0U) >> 5) + iVar10);
      puVar14[2] = *(undefined1 *)(((iVar12 + iVar13 & 0x7fe0U) >> 5) + iVar10);
      puVar14[5] = *(undefined1 *)(((iVar12 - iVar13 & 0x7fe0U) >> 5) + iVar10);
      puVar14[4] = *(undefined1 *)(((iVar18 + iVar15 & 0x7fe0U) >> 5) + iVar10);
      puVar14[3] = *(undefined1 *)(((iVar15 - iVar18 & 0x7fe0U) >> 5) + iVar10);
    }
    local_12c = local_12c + 8;
    local_110 = local_110 + 1;
    local_104 = local_104 + -1;
  } while (local_104 != 0);
  return;
}


