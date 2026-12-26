
/* ==== thunk_FUN_10020ec0 @ 100013bb ==== 
 * signature: undefined4 __stdcall thunk_FUN_10020ec0(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
 * body: 100013bb-100013bf
 * thunk to: FUN_10020ec0
 */

undefined4
thunk_FUN_10020ec0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                  undefined4 *param_5,int *param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  uint *puVar8;
  undefined4 uVar9;
  short *psVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 *puStack_30;
  undefined4 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;
  undefined4 *puStack_c;
  int iStack_8;
  
  iVar2 = *(int *)(param_1 + 0x8c);
  iVar3 = *(int *)(param_1 + 0x98);
  if (iVar3 < 2) {
    uVar9 = 8;
    iVar5 = 2 - (uint)(iVar2 == 1);
  }
  else {
    uVar9 = 9;
    iVar5 = (-(uint)(iVar2 == 1) & 2) + 3;
  }
  puVar15 = param_4 + 2;
  puVar13 = param_5 + 2;
  *param_4 = param_3;
  *param_5 = uVar9;
  param_4[1] = *(undefined4 *)(param_1 + 0x14);
  param_5[1] = iVar5;
  if ((1 < iVar3) && (0 < iVar2)) {
    piVar11 = param_2 + 0x25;
    iStack_8 = iVar2;
    do {
      uVar6 = 0;
      iVar5 = 4;
      psVar10 = (short *)(*piVar11 + 0x5c);
      do {
        uVar6 = uVar6 * 2 | (int)*psVar10;
        iVar5 = iVar5 + -1;
        psVar10 = psVar10 + 1;
      } while (iVar5 != 0);
      *puVar15 = uVar6;
      puVar15 = puVar15 + 1;
      *puVar13 = 4;
      puVar13 = puVar13 + 1;
      piVar11 = piVar11 + 0xe;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  if (0 < iVar3) {
    puStack_c = param_2;
    iStack_8 = iVar3;
    do {
      if (0 < iVar2) {
        puStack_30 = puStack_c;
        iStack_18 = iVar2;
        do {
          psVar10 = (short *)puStack_30[9];
          iVar5 = puStack_30[10];
          psVar7 = (short *)*puStack_30;
          uStack_20 = 0;
          uStack_1c = 0;
          if (*(int *)(param_1 + 4) == 1) {
            uStack_28 = 4;
          }
          else {
            uStack_28 = 9;
            if ((puStack_30[0xd] != 0) && ((*(byte *)(param_1 + 0x1c) & 1) != 0)) {
              uStack_28 = 8;
              uStack_20 = 1;
              uStack_1c = *(uint *)(puStack_30[0xd] + 0x9c);
            }
          }
          sVar1 = *psVar7;
          *puVar15 = (int)psVar10[0x3e] + *(int *)(iVar5 + 0x3c) + *(int *)(iVar5 + 0x40);
          *puVar13 = 0xc;
          puVar15[1] = *(uint *)(iVar5 + 0xc);
          puVar13[1] = 9;
          uVar6 = thunk_FUN_10020c70(*psVar10);
          puVar15[2] = uVar6;
          puVar13[2] = 8;
          puVar15[3] = (int)psVar10[0x2d];
          puVar13[3] = uStack_28;
          puVar15[4] = uStack_1c;
          puVar13[4] = uStack_20;
          puVar15[5] = (uint)(sVar1 != 0);
          puVar13[5] = 1;
          if ((sVar1 != 0) == 0) {
            puVar8 = (uint *)(iVar5 + 0x18);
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
            puVar14[1] = *(uint *)(iVar5 + 0x10);
            puVar12[1] = 4;
            puVar14[2] = *(uint *)(iVar5 + 0x14);
            puVar12[2] = 3;
          }
          else {
            puVar15[6] = (int)*psVar7;
            puVar13[6] = 2;
            iVar4 = 2;
            puVar15[7] = (int)psVar7[1];
            puVar13[7] = 1;
            puVar8 = (uint *)(iVar5 + 0x18);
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
          puStack_30 = puStack_30 + 0xe;
          puVar8[1] = *(uint *)(iVar5 + 4);
          iStack_18 = iStack_18 + -1;
          puVar12[1] = 1;
        } while (iStack_18 != 0);
      }
      puStack_c = puStack_c + 0x1c;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  *param_6 = (int)puVar13 - (int)param_5 >> 2;
  return 1;
}


