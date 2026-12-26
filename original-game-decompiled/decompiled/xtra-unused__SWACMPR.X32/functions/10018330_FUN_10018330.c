
/* ==== FUN_10018330 @ 10018330 ==== 
 * signature: undefined __stdcall FUN_10018330(float * param_1, float * param_2, int param_3, int param_4)
 * body: 10018330-1001874d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10018330(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float *pfVar21;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar20 = param_3 * 0x120;
  fVar2 = (float)(double)(&DAT_10032968)[param_3 * 0x24] * param_1[0x1b] -
          (float)(double)(&DAT_10032960)[param_3 * 0x24] * param_1[0x1a];
  fVar3 = (float)(double)(&DAT_10032970)[param_3 * 0x24] * param_1[0x1c] -
          (float)(double)(&DAT_10032958)[param_3 * 0x24] * param_1[0x19];
  fVar4 = (float)*(double *)(&DAT_10032978 + iVar20) * param_1[0x1d] -
          (float)*(double *)(&DAT_10032950 + iVar20) * param_1[0x18];
  fVar5 = (float)*(double *)(&DAT_10032980 + iVar20) * param_1[0x1e] -
          (float)*(double *)(&DAT_10032948 + iVar20) * param_1[0x17];
  fVar6 = (float)*(double *)(&DAT_10032988 + iVar20) * param_1[0x1f] -
          (float)*(double *)(&DAT_10032940 + iVar20) * param_1[0x16];
  fVar7 = (float)*(double *)(&DAT_10032990 + iVar20) * param_1[0x20] -
          (float)*(double *)(&DAT_10032938 + iVar20) * param_1[0x15];
  fVar8 = (float)*(double *)(&DAT_10032998 + iVar20) * param_1[0x21] -
          (float)*(double *)(&DAT_10032930 + iVar20) * param_1[0x14];
  fVar9 = (float)*(double *)(&DAT_100329a0 + iVar20) * param_1[0x22] -
          (float)*(double *)(&DAT_10032928 + iVar20) * param_1[0x13];
  fVar10 = (float)*(double *)(&DAT_100329a8 + iVar20) * param_1[0x23] -
           (float)*(double *)(&DAT_10032920 + iVar20) * param_1[0x12];
  fVar11 = (float)(double)(&DAT_10032890)[param_3 * 0x24] * *param_1 -
           (float)*(double *)(&DAT_10032918 + iVar20) * param_1[0x11];
  fVar12 = (float)(double)(&DAT_10032898)[param_3 * 0x24] * param_1[1] -
           (float)*(double *)(&DAT_10032910 + iVar20) * param_1[0x10];
  fVar13 = (float)*(double *)(&DAT_100328a0 + iVar20) * param_1[2] -
           (float)*(double *)(&DAT_10032908 + iVar20) * param_1[0xf];
  fVar14 = (float)*(double *)(&DAT_100328a8 + iVar20) * param_1[3] -
           (float)*(double *)(&DAT_10032900 + iVar20) * param_1[0xe];
  fVar15 = (float)*(double *)(&DAT_100328b0 + iVar20) * param_1[4] -
           (float)*(double *)(&DAT_100328f8 + iVar20) * param_1[0xd];
  fVar16 = (float)*(double *)(&DAT_100328b8 + iVar20) * param_1[5] -
           (float)*(double *)(&DAT_100328f0 + iVar20) * param_1[0xc];
  fVar17 = (float)*(double *)(&DAT_100328c0 + iVar20) * param_1[6] -
           (float)*(double *)(&DAT_100328e8 + iVar20) * param_1[0xb];
  fVar18 = (float)*(double *)(&DAT_100328c8 + iVar20) * param_1[7] -
           (float)*(double *)(&DAT_100328e0 + iVar20) * param_1[10];
  fVar19 = (float)*(double *)(&DAT_100328d0 + iVar20) * param_1[8] -
           (float)*(double *)(&DAT_100328d8 + iVar20) * param_1[9];
  local_48 = fVar19 + fVar2;
  local_24 = (fVar2 - fVar19) * (float)_DAT_10033070;
  local_44 = fVar3 + fVar18;
  local_20 = (fVar3 - fVar18) * (float)_DAT_10033078;
  local_40 = fVar4 + fVar17;
  local_1c = (fVar4 - fVar17) * (float)_DAT_10033080;
  local_3c = fVar16 + fVar5;
  local_18 = (fVar5 - fVar16) * (float)_DAT_10033088;
  local_38 = fVar6 + fVar15;
  local_14 = (fVar6 - fVar15) * (float)_DAT_10033090;
  local_34 = fVar7 + fVar14;
  local_10 = (fVar7 - fVar14) * (float)_DAT_10033098;
  local_30 = fVar8 + fVar13;
  local_c = (fVar8 - fVar13) * (float)_DAT_100330a0;
  local_2c = fVar12 + fVar9;
  local_8 = (fVar9 - fVar12) * (float)_DAT_100330a8;
  local_28 = fVar11 + fVar10;
  local_4 = (fVar10 - fVar11) * (float)_DAT_100330b0;
  pfVar1 = param_2 + 1;
  FUN_10018750(&local_48,param_2);
  FUN_10018750(&local_24,pfVar1);
  *pfVar1 = *pfVar1 + param_2[3];
  param_2[3] = param_2[5] + param_2[3];
  param_2[5] = param_2[5] + param_2[7];
  param_2[7] = param_2[9] + param_2[7];
  param_2[9] = param_2[9] + param_2[0xb];
  pfVar21 = param_2 + 0x11;
  param_2[0xb] = param_2[0xb] + param_2[0xd];
  param_2[0xd] = param_2[0xd] + param_2[0xf];
  param_2[0xf] = *pfVar21 + param_2[0xf];
  *param_2 = param_2[1] + *param_2;
  *pfVar1 = param_2[1] + param_2[2];
  param_2[2] = param_2[3] + param_2[2];
  param_2[3] = param_2[3] + param_2[4];
  param_2[4] = param_2[5] + param_2[4];
  param_2[5] = param_2[5] + param_2[6];
  param_2[6] = param_2[7] + param_2[6];
  param_2[7] = param_2[7] + param_2[8];
  param_2[8] = param_2[9] + param_2[8];
  param_2[9] = param_2[9] + param_2[10];
  param_2[10] = param_2[0xb] + param_2[10];
  param_2[0xb] = param_2[0xb] + param_2[0xc];
  param_2[0xc] = param_2[0xd] + param_2[0xc];
  param_2[0xd] = param_2[0xd] + param_2[0xe];
  param_2[0xe] = param_2[0xf] + param_2[0xe];
  param_2[0xf] = param_2[0xf] + param_2[0x10];
  param_2[0x10] = param_2[0x10] + *pfVar21;
  if (param_4 != 0) {
    iVar20 = 9;
    do {
      fVar2 = *param_2;
      *param_2 = *pfVar21;
      param_2 = param_2 + 1;
      iVar20 = iVar20 + -1;
      *pfVar21 = fVar2;
      pfVar21 = pfVar21 + -1;
    } while (iVar20 != 0);
  }
  return;
}


