
/* ==== thunk_FUN_10017190 @ 1000105a ==== 
 * signature: undefined __stdcall thunk_FUN_10017190(undefined4 * param_1, float * param_2, uint param_3, int param_4)
 * body: 1000105a-1000105e
 * thunk to: FUN_10017190
 */

void thunk_FUN_10017190(undefined4 *param_1,float *param_2,uint param_3,int param_4)

{
  float *pfVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_100;
  float fStack_fc;
  float afStack_c8 [18];
  float afStack_80 [32];
  
  iVar8 = param_4 * 0x804;
  puVar12 = param_1 + 0x1f;
  uVar2 = (&DAT_10033a38)[param_4 * 0x201];
  iVar5 = 0x11;
  puVar16 = &DAT_10033a3c + param_4 * 0x201 + uVar2;
  puVar9 = puVar16;
  do {
    uVar3 = *puVar12;
    puVar12 = puVar12 + -1;
    *puVar9 = uVar3;
    puVar9 = puVar9 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar16 = puVar16 + 0x11;
  iVar5 = 0xf;
  do {
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    *puVar16 = uVar3;
    puVar16 = puVar16 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  fStack_fc = 0.0;
  afStack_c8[0x11] = 0.0;
  fStack_100 = 0.0;
  afStack_c8[2] = 0.0;
  pfVar11 = (float *)&DAT_10086598;
  uVar14 = uVar2;
  do {
    pfVar6 = (float *)(&DAT_10033a3c + param_4 * 0x201 + uVar14);
    pfVar10 = pfVar11 + 0x40;
    fStack_100 = *(float *)(iVar8 + 0x10033a7c + uVar14 * 4) * *pfVar11 + fStack_100;
    uVar14 = (uVar14 + 0x20 & 0x1ff) + 0x20;
    pfVar1 = (float *)(iVar8 + 0x100339bc + uVar14 * 4);
    uVar14 = uVar14 & 0x1ff;
    fStack_fc = pfVar11[0xf] * pfVar6[0x1f] + pfVar11[-1] * pfVar6[0xf] + fStack_fc;
    afStack_c8[2] = pfVar11[0x10] * *pfVar1 + pfVar11[-0x10] * *pfVar6 + afStack_c8[2];
    afStack_c8[0x11] =
         (pfVar1[0xf] * pfVar11[0x1f] - pfVar11[0x2f] * pfVar1[0x1f]) + afStack_c8[0x11];
    pfVar11 = pfVar10;
  } while (pfVar10 < &DAT_10086d98);
  iVar15 = 1;
  pfVar11 = afStack_c8 + 1;
  iVar5 = 4;
  do {
    fStack_10c = 0.0;
    fStack_114 = 0.0;
    fStack_110 = 0.0;
    fStack_118 = 0.0;
    uVar14 = uVar2 + iVar15;
    if (iVar5 < 0x800) {
      fStack_110 = 0.0;
      fStack_118 = 0.0;
      fStack_10c = 0.0;
      fStack_114 = 0.0;
      pfVar6 = (float *)((int)&DAT_10086598 + iVar5);
      do {
        pfVar1 = (float *)(&DAT_10033a3c + param_4 * 0x201 + uVar14);
        pfVar7 = pfVar6 + 0x40;
        uVar13 = (uVar14 + 0x20 & 0x1ff) + 0x20;
        fStack_10c = pfVar6[-0x10] * *pfVar1 + *(float *)(iVar8 + 0x10033a7c + uVar14 * 4) * *pfVar6
                     + fStack_10c;
        pfVar10 = (float *)(iVar8 + 0x100339bc + uVar13 * 4);
        uVar14 = uVar13 & 0x1ff;
        fStack_110 = pfVar6[1] * pfVar1[0x11] + pfVar1[1] * pfVar6[-0xf] + fStack_110;
        fStack_114 = (pfVar6[0x10] * *pfVar10 - pfVar6[0x20] * pfVar10[0x10]) + fStack_114;
        fStack_118 = (pfVar10[1] * pfVar6[0x11] - pfVar6[0x21] * pfVar10[0x11]) + fStack_118;
        pfVar6 = pfVar7;
      } while (pfVar7 < &DAT_10086d98);
    }
    iVar17 = iVar5 + 8;
    *pfVar11 = fStack_10c;
    iVar15 = iVar15 + 2;
    pfVar11[-1] = fStack_110;
    *(float *)((int)afStack_c8 + iVar5 + 8) = fStack_114;
    *(float *)((int)afStack_c8 + iVar5 + 0xc) = fStack_118;
    pfVar11 = pfVar11 + -2;
    iVar5 = iVar17;
  } while (iVar17 < 0x3c);
  FUN_100166d0(&fStack_100,afStack_80);
  FUN_10016b60(afStack_80);
  pfVar11 = afStack_80;
  do {
    fVar4 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    *param_2 = fVar4;
    param_2 = (float *)((int)param_2 + (param_3 & 0xfffffffc));
  } while (pfVar11 < &stack0x00000000);
  (&DAT_10033a38)[param_4 * 0x201] = uVar2 - 0x20 & 0x1ff;
  return;
}


