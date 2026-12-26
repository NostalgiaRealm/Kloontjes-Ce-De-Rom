
/* ==== FUN_10015370 @ 10015370 ==== 
 * signature: undefined __stdcall FUN_10015370(float * param_1, float * param_2, int param_3, int param_4)
 * body: 10015370-100157b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10015370(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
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
  
  iVar3 = param_3 * 0x120;
  local_48 = (float)(double)(&DAT_10085b70)[param_3 * 0x24] * param_1[0x1b] -
             (float)(double)(&DAT_10085b68)[param_3 * 0x24] * param_1[0x1a];
  local_44 = (float)(double)(&DAT_10085b78)[param_3 * 0x24] * param_1[0x1c] -
             (float)(double)(&DAT_10085b60)[param_3 * 0x24] * param_1[0x19];
  local_40 = (float)*(double *)(&DAT_10085b80 + iVar3) * param_1[0x1d] -
             (float)*(double *)(&DAT_10085b58 + iVar3) * param_1[0x18];
  local_3c = (float)*(double *)(&DAT_10085b88 + iVar3) * param_1[0x1e] -
             (float)*(double *)(&DAT_10085b50 + iVar3) * param_1[0x17];
  local_38 = (float)*(double *)(&DAT_10085b90 + iVar3) * param_1[0x1f] -
             (float)*(double *)(&DAT_10085b48 + iVar3) * param_1[0x16];
  local_34 = (float)*(double *)(&DAT_10085b98 + iVar3) * param_1[0x20] -
             (float)*(double *)(&DAT_10085b40 + iVar3) * param_1[0x15];
  local_30 = (float)*(double *)(&DAT_10085ba0 + iVar3) * param_1[0x21] -
             (float)*(double *)(&DAT_10085b38 + iVar3) * param_1[0x14];
  local_2c = (float)*(double *)(&DAT_10085ba8 + iVar3) * param_1[0x22] -
             (float)*(double *)(&DAT_10085b30 + iVar3) * param_1[0x13];
  local_28 = (float)*(double *)(&DAT_10085bb0 + iVar3) * param_1[0x23] -
             (float)*(double *)(&DAT_10085b28 + iVar3) * param_1[0x12];
  local_24 = (float)(double)(&DAT_10085a98)[param_3 * 0x24] * *param_1 -
             (float)*(double *)(&DAT_10085b20 + iVar3) * param_1[0x11];
  local_20 = (float)(double)(&DAT_10085aa0)[param_3 * 0x24] * param_1[1] -
             (float)*(double *)(&DAT_10085b18 + iVar3) * param_1[0x10];
  local_1c = (float)*(double *)(&DAT_10085aa8 + iVar3) * param_1[2] -
             (float)*(double *)(&DAT_10085b10 + iVar3) * param_1[0xf];
  local_18 = (float)*(double *)(&DAT_10085ab0 + iVar3) * param_1[3] -
             (float)*(double *)(&DAT_10085b08 + iVar3) * param_1[0xe];
  local_14 = (float)*(double *)(&DAT_10085ab8 + iVar3) * param_1[4] -
             (float)*(double *)(&DAT_10085b00 + iVar3) * param_1[0xd];
  local_10 = (float)*(double *)(&DAT_10085ac0 + iVar3) * param_1[5] -
             (float)*(double *)(&DAT_10085af8 + iVar3) * param_1[0xc];
  local_c = (float)*(double *)(&DAT_10085ac8 + iVar3) * param_1[6] -
            (float)*(double *)(&DAT_10085af0 + iVar3) * param_1[0xb];
  local_8 = (float)*(double *)(&DAT_10085ad0 + iVar3) * param_1[7] -
            (float)*(double *)(&DAT_10085ae8 + iVar3) * param_1[10];
  local_4 = (float)*(double *)(&DAT_10085ad8 + iVar3) * param_1[8] -
            (float)*(double *)(&DAT_10085ae0 + iVar3) * param_1[9];
  local_6c = local_4 + local_48;
  local_90 = (local_48 - local_4) * (float)_DAT_10086278;
  local_68 = local_44 + local_8;
  local_8c = (local_44 - local_8) * (float)_DAT_10086280;
  local_64 = local_40 + local_c;
  local_88 = (local_40 - local_c) * (float)_DAT_10086288;
  local_60 = local_10 + local_3c;
  local_84 = (local_3c - local_10) * (float)_DAT_10086290;
  local_5c = local_38 + local_14;
  local_80 = (local_38 - local_14) * (float)_DAT_10086298;
  local_58 = local_34 + local_18;
  local_7c = (local_34 - local_18) * (float)_DAT_100862a0;
  local_54 = local_1c + local_30;
  local_78 = (local_30 - local_1c) * (float)_DAT_100862a8;
  local_50 = local_20 + local_2c;
  local_74 = (local_2c - local_20) * (float)_DAT_100862b0;
  local_4c = local_24 + local_28;
  local_70 = (local_28 - local_24) * (float)_DAT_100862b8;
  pfVar1 = param_2 + 1;
  FUN_10014d20(&local_6c,param_2);
  FUN_10014d20(&local_90,pfVar1);
  *pfVar1 = *pfVar1 + param_2[3];
  param_2[3] = param_2[5] + param_2[3];
  param_2[5] = param_2[5] + param_2[7];
  param_2[7] = param_2[9] + param_2[7];
  param_2[9] = param_2[9] + param_2[0xb];
  pfVar4 = param_2 + 0x11;
  param_2[0xb] = param_2[0xb] + param_2[0xd];
  param_2[0xd] = param_2[0xf] + param_2[0xd];
  param_2[0xf] = param_2[0xf] + *pfVar4;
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
  param_2[0x10] = param_2[0x10] + *pfVar4;
  if (param_4 != 0) {
    iVar3 = 9;
    do {
      fVar2 = *param_2;
      *param_2 = *pfVar4;
      param_2 = param_2 + 1;
      iVar3 = iVar3 + -1;
      *pfVar4 = fVar2;
      pfVar4 = pfVar4 + -1;
    } while (iVar3 != 0);
  }
  return;
}


