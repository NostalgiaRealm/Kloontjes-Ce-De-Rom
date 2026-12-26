
/* ==== FUN_10015190 @ 10015190 ==== 
 * signature: undefined4 __stdcall FUN_10015190(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
 * body: 10015190-100154b9
 */

undefined4
FUN_10015190(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,int *param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  short *psVar7;
  uint *puVar8;
  int iVar9;
  short *psVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  uint local_18;
  undefined4 local_14;
  undefined4 *local_c;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0x8c);
  iVar3 = *(int *)(param_1 + 0x98);
  if (iVar3 < 2) {
    uVar5 = 8;
    iVar9 = 2 - (uint)(iVar2 == 1);
  }
  else {
    uVar5 = 9;
    iVar9 = (-(uint)(iVar2 == 1) & 2) + 3;
  }
  puVar15 = param_4 + 2;
  puVar13 = param_5 + 2;
  *param_4 = param_3;
  *param_5 = uVar5;
  param_4[1] = *(undefined4 *)(param_1 + 0x14);
  param_5[1] = iVar9;
  if ((1 < iVar3) && (0 < iVar2)) {
    piVar11 = param_2 + 0x25;
    local_24 = iVar2;
    do {
      uVar6 = 0;
      iVar9 = 4;
      psVar10 = (short *)(*piVar11 + 0x5c);
      do {
        uVar6 = uVar6 * 2 | (int)*psVar10;
        iVar9 = iVar9 + -1;
        psVar10 = psVar10 + 1;
      } while (iVar9 != 0);
      *puVar15 = uVar6;
      puVar15 = puVar15 + 1;
      *puVar13 = 4;
      puVar13 = puVar13 + 1;
      piVar11 = piVar11 + 0xe;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  if (0 < iVar3) {
    local_c = param_2;
    local_8 = iVar3;
    do {
      if (0 < iVar2) {
        local_28 = local_c;
        local_24 = iVar2;
        do {
          psVar10 = (short *)local_28[9];
          iVar9 = local_28[10];
          psVar7 = (short *)*local_28;
          local_14 = 0;
          local_18 = 0;
          if (*(int *)(param_1 + 4) == 1) {
            local_20 = 4;
          }
          else {
            local_20 = 9;
            if ((local_28[0xd] != 0) && ((*(byte *)(param_1 + 0x1c) & 1) != 0)) {
              local_20 = 8;
              local_14 = 1;
              local_18 = *(uint *)(local_28[0xd] + 0x9c);
            }
          }
          sVar1 = *psVar7;
          *puVar15 = (int)psVar10[0x3e] + *(int *)(iVar9 + 0x3c) + *(int *)(iVar9 + 0x40);
          *puVar13 = 0xc;
          puVar15[1] = *(uint *)(iVar9 + 0xc);
          puVar13[1] = 9;
          uVar6 = FUN_10015150(*psVar10);
          puVar15[2] = uVar6;
          puVar13[2] = 8;
          puVar15[3] = (int)psVar10[0x2d];
          puVar13[3] = local_20;
          puVar15[4] = local_18;
          puVar13[4] = local_14;
          puVar15[5] = (uint)(sVar1 != 0);
          puVar13[5] = 1;
          if ((sVar1 != 0) == 0) {
            puVar8 = (uint *)(iVar9 + 0x18);
            iVar4 = 3;
            puVar13 = puVar13 + 6;
            puVar15 = puVar15 + 6;
            do {
              puVar14 = puVar15;
              puVar12 = puVar13;
              uVar6 = *puVar8;
              puVar8 = puVar8 + 1;
              iVar4 = iVar4 + -1;
              *puVar14 = uVar6;
              *puVar12 = 5;
              puVar13 = puVar12 + 1;
              puVar15 = puVar14 + 1;
            } while (iVar4 != 0);
            puVar15 = puVar14 + 3;
            puVar13 = puVar12 + 3;
            puVar14[1] = *(uint *)(iVar9 + 0x10);
            puVar12[1] = 4;
            puVar14[2] = *(uint *)(iVar9 + 0x14);
            puVar12[2] = 3;
          }
          else {
            puVar15[6] = (int)*psVar7;
            puVar13[6] = 2;
            iVar4 = 2;
            puVar15[7] = (int)psVar7[1];
            puVar13[7] = 1;
            puVar8 = (uint *)(iVar9 + 0x18);
            puVar13 = puVar13 + 8;
            puVar15 = puVar15 + 8;
            do {
              uVar6 = *puVar8;
              puVar14 = puVar15 + 1;
              puVar12 = puVar13 + 1;
              puVar8 = puVar8 + 1;
              iVar4 = iVar4 + -1;
              *puVar15 = uVar6;
              *puVar13 = 5;
              puVar13 = puVar12;
              puVar15 = puVar14;
            } while (iVar4 != 0);
            psVar7 = psVar10 + 0x29;
            iVar4 = 3;
            do {
              puVar15 = puVar14 + 1;
              puVar13 = puVar12 + 1;
              sVar1 = *psVar7;
              psVar7 = psVar7 + 1;
              *puVar14 = (int)sVar1;
              *puVar12 = 3;
              iVar4 = iVar4 + -1;
              puVar12 = puVar13;
              puVar14 = puVar15;
            } while (iVar4 != 0);
          }
          puVar12 = puVar13;
          puVar8 = puVar15;
          if (iVar3 == 2) {
            puVar8 = puVar15 + 1;
            puVar12 = puVar13 + 1;
            *puVar15 = (int)psVar10[0x2c];
            *puVar13 = 1;
          }
          *puVar8 = (int)psVar10[0x28];
          puVar15 = puVar8 + 2;
          *puVar12 = 1;
          puVar13 = puVar12 + 2;
          local_28 = local_28 + 0xe;
          puVar8[1] = *(uint *)(iVar9 + 4);
          local_24 = local_24 + -1;
          puVar12[1] = 1;
        } while (local_24 != 0);
      }
      local_c = local_c + 0x1c;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  *param_6 = (int)puVar13 - (int)param_5 >> 2;
  return 1;
}


