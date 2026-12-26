
/* ==== FUN_10005140 @ 10005140 ==== 
 * signature: undefined __stdcall FUN_10005140(undefined4 * param_1, float * param_2, uint param_3, int param_4)
 * body: 10005140-100053f0
 */

void FUN_10005140(undefined4 *param_1,float *param_2,uint param_3,int param_4)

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
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_100;
  float local_fc;
  float local_c8 [18];
  float local_80 [32];
  
  iVar8 = param_4 * 0x804;
  puVar12 = param_1 + 0x1f;
  uVar2 = (&DAT_10034de8)[param_4 * 0x201];
  iVar5 = 0x11;
  puVar16 = &DAT_10034dec + param_4 * 0x201 + uVar2;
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
  local_fc = 0.0;
  local_c8[0x11] = 0.0;
  local_100 = 0.0;
  local_c8[2] = 0.0;
  pfVar11 = (float *)&DAT_10023ac8;
  uVar14 = uVar2;
  do {
    pfVar6 = (float *)(&DAT_10034dec + param_4 * 0x201 + uVar14);
    pfVar10 = pfVar11 + 0x40;
    local_100 = *(float *)(iVar8 + 0x10034e2c + uVar14 * 4) * *pfVar11 + local_100;
    uVar14 = (uVar14 + 0x20 & 0x1ff) + 0x20;
    pfVar1 = (float *)(iVar8 + 0x10034d6c + uVar14 * 4);
    uVar14 = uVar14 & 0x1ff;
    local_fc = pfVar11[0xf] * pfVar6[0x1f] + pfVar11[-1] * pfVar6[0xf] + local_fc;
    local_c8[2] = pfVar11[0x10] * *pfVar1 + pfVar11[-0x10] * *pfVar6 + local_c8[2];
    local_c8[0x11] = (pfVar1[0xf] * pfVar11[0x1f] - pfVar11[0x2f] * pfVar1[0x1f]) + local_c8[0x11];
    pfVar11 = pfVar10;
  } while (pfVar10 < &DAT_100242c8);
  iVar15 = 1;
  pfVar11 = local_c8 + 1;
  iVar5 = 4;
  do {
    local_118 = 0.0;
    local_110 = 0.0;
    local_114 = 0.0;
    local_10c = 0.0;
    uVar14 = uVar2 + iVar15;
    if (iVar5 < 0x800) {
      local_114 = 0.0;
      local_10c = 0.0;
      local_118 = 0.0;
      local_110 = 0.0;
      pfVar6 = (float *)((int)&DAT_10023ac8 + iVar5);
      do {
        pfVar1 = (float *)(&DAT_10034dec + param_4 * 0x201 + uVar14);
        pfVar7 = pfVar6 + 0x40;
        uVar13 = (uVar14 + 0x20 & 0x1ff) + 0x20;
        local_118 = pfVar6[-0x10] * *pfVar1 + *(float *)(iVar8 + 0x10034e2c + uVar14 * 4) * *pfVar6
                    + local_118;
        pfVar10 = (float *)(iVar8 + 0x10034d6c + uVar13 * 4);
        uVar14 = uVar13 & 0x1ff;
        local_114 = pfVar6[1] * pfVar1[0x11] + pfVar1[1] * pfVar6[-0xf] + local_114;
        local_110 = (pfVar6[0x10] * *pfVar10 - pfVar6[0x20] * pfVar10[0x10]) + local_110;
        local_10c = (pfVar10[1] * pfVar6[0x11] - pfVar6[0x21] * pfVar10[0x11]) + local_10c;
        pfVar6 = pfVar7;
      } while (pfVar7 < &DAT_100242c8);
    }
    iVar17 = iVar5 + 8;
    *pfVar11 = local_118;
    iVar15 = iVar15 + 2;
    pfVar11[-1] = local_114;
    *(float *)((int)local_c8 + iVar5 + 8) = local_110;
    *(float *)((int)local_c8 + iVar5 + 0xc) = local_10c;
    pfVar11 = pfVar11 + -2;
    iVar5 = iVar17;
  } while (iVar17 < 0x3c);
  FUN_10005400(&local_100,local_80);
  FUN_100057b0(local_80);
  pfVar11 = local_80;
  do {
    fVar4 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    *param_2 = fVar4;
    param_2 = (float *)((int)param_2 + (param_3 & 0xfffffffc));
  } while (pfVar11 < &stack0x00000000);
  (&DAT_10034de8)[param_4 * 0x201] = uVar2 - 0x20 & 0x1ff;
  return;
}


