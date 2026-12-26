
/* ==== FUN_1000de60 @ 1000de60 ==== 
 * signature: undefined __cdecl FUN_1000de60(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000de60-1000e571
 */

void __cdecl FUN_1000de60(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *local_138;
  int *local_134;
  short *local_128;
  int *local_11c;
  int local_104;
  int local_100 [16];
  int local_c0 [8];
  int local_a0 [8];
  int local_80 [8];
  int local_60 [8];
  int local_40 [8];
  int local_20 [8];
  
  iVar6 = *(int *)(param_1 + 0x124) + 0x80;
  local_128 = param_3;
  local_134 = *(int **)(param_2 + 0x50);
  local_138 = local_100;
  local_104 = 8;
  do {
    if ((((((local_128[0x38] == 0 && local_128[0x30] == 0) && local_128[0x28] == 0) &&
          local_128[0x20] == 0) && local_128[0x18] == 0) && local_128[0x10] == 0) &&
        local_128[8] == 0) {
      iVar1 = (int)*local_128 * *local_134 * 4;
      *local_138 = iVar1;
      local_138[8] = iVar1;
      local_138[0x10] = iVar1;
      local_138[0x18] = iVar1;
      local_138[0x20] = iVar1;
      local_138[0x28] = iVar1;
      local_138[0x30] = iVar1;
      local_138[0x38] = iVar1;
    }
    else {
      iVar7 = local_134[0x10] * (int)local_128[0x10];
      iVar15 = local_134[0x30] * (int)local_128[0x30];
      iVar1 = (iVar15 + iVar7) * 0x1151;
      iVar15 = iVar15 * -0x3b21 + iVar1;
      iVar1 = iVar1 + iVar7 * 0x187e;
      iVar7 = local_134[0x20] * (int)local_128[0x20];
      iVar4 = (iVar7 + (int)*local_128 * *local_134) * 0x2000;
      iVar14 = ((int)*local_128 * *local_134 - iVar7) * 0x2000;
      iVar11 = iVar4 + iVar1;
      iVar4 = iVar4 - iVar1;
      iVar1 = iVar14 + iVar15;
      iVar14 = iVar14 - iVar15;
      iVar7 = local_134[0x38] * (int)local_128[0x38];
      iVar13 = local_134[0x18] * (int)local_128[0x18];
      iVar15 = local_134[0x28] * (int)local_128[0x28];
      iVar3 = local_134[8] * (int)local_128[8];
      iVar12 = (iVar3 + iVar15 + iVar7 + iVar13) * 0x25a1;
      iVar10 = (iVar3 + iVar7) * -0x1ccd;
      iVar9 = (iVar15 + iVar13) * -0x5203;
      iVar5 = iVar12 + (iVar7 + iVar13) * -0x3ec5;
      iVar12 = (iVar3 + iVar15) * -0xc7c + iVar12;
      iVar7 = iVar10 + iVar5 + iVar7 * 0x98e;
      iVar15 = iVar9 + iVar12 + iVar15 * 0x41b3;
      iVar3 = iVar3 * 0x300b + iVar12 + iVar10;
      iVar12 = iVar5 + iVar9 + iVar13 * 0x6254;
      *local_138 = iVar11 + iVar3 + 0x400 >> 0xb;
      local_138[0x38] = (iVar11 - iVar3) + 0x400 >> 0xb;
      local_138[8] = iVar1 + iVar12 + 0x400 >> 0xb;
      local_138[0x30] = (iVar1 - iVar12) + 0x400 >> 0xb;
      local_138[0x10] = iVar15 + iVar14 + 0x400 >> 0xb;
      local_138[0x28] = (iVar14 - iVar15) + 0x400 >> 0xb;
      local_138[0x18] = iVar7 + iVar4 + 0x400 >> 0xb;
      local_138[0x20] = (iVar4 - iVar7) + 0x400 >> 0xb;
    }
    local_128 = local_128 + 1;
    local_134 = local_134 + 1;
    local_138 = local_138 + 1;
    local_104 = local_104 + -1;
  } while (local_104 != 0);
  local_104 = 8;
  local_138 = local_100;
  local_11c = param_4;
  do {
    puVar8 = (undefined1 *)(*local_11c + param_5);
    iVar1 = local_138[5];
    iVar7 = local_138[6];
    iVar15 = local_138[2];
    iVar12 = local_138[3];
    iVar11 = local_138[4];
    iVar3 = local_138[1];
    iVar9 = local_138[7];
    if ((((((iVar1 == 0 && iVar3 == 0) && iVar7 == 0) && iVar15 == 0) && iVar9 == 0) && iVar12 == 0)
        && iVar11 == 0) {
      uVar2 = *(undefined1 *)(((*local_138 + 0x10U & 0x7fe0) >> 5) + iVar6);
      *puVar8 = uVar2;
      puVar8[1] = uVar2;
      puVar8[2] = uVar2;
      puVar8[3] = uVar2;
      puVar8[4] = uVar2;
      puVar8[5] = uVar2;
      puVar8[6] = uVar2;
      puVar8[7] = uVar2;
    }
    else {
      iVar5 = (iVar7 + iVar15) * 0x1151;
      iVar10 = iVar5 + iVar7 * -0x3b21;
      iVar5 = iVar5 + iVar15 * 0x187e;
      iVar4 = (iVar11 + *local_138) * 0x2000;
      iVar16 = (*local_138 - iVar11) * 0x2000;
      iVar13 = iVar5 + iVar4;
      iVar4 = iVar4 - iVar5;
      iVar7 = iVar16 + iVar10;
      iVar16 = iVar16 - iVar10;
      iVar11 = (iVar3 + iVar1 + iVar9 + iVar12) * 0x25a1;
      iVar14 = (iVar3 + iVar9) * -0x1ccd;
      iVar5 = (iVar1 + iVar12) * -0x5203;
      iVar10 = iVar11 + (iVar9 + iVar12) * -0x3ec5;
      iVar11 = iVar11 + (iVar3 + iVar1) * -0xc7c;
      iVar15 = iVar14 + iVar10 + iVar9 * 0x98e;
      iVar9 = iVar1 * 0x41b3 + iVar5 + iVar11;
      iVar11 = iVar11 + iVar14 + iVar3 * 0x300b;
      iVar1 = iVar10 + iVar5 + iVar12 * 0x6254;
      *puVar8 = *(undefined1 *)(((iVar13 + iVar11 + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[7] = *(undefined1 *)((((iVar13 - iVar11) + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[1] = *(undefined1 *)(((iVar7 + iVar1 + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[6] = *(undefined1 *)((((iVar7 - iVar1) + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[2] = *(undefined1 *)(((iVar9 + iVar16 + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[5] = *(undefined1 *)((((iVar16 - iVar9) + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[3] = *(undefined1 *)(((iVar4 + iVar15 + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[4] = *(undefined1 *)((((iVar4 - iVar15) + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
    }
    local_138 = local_138 + 8;
    local_11c = local_11c + 1;
    local_104 = local_104 + -1;
  } while (local_104 != 0);
  return;
}


