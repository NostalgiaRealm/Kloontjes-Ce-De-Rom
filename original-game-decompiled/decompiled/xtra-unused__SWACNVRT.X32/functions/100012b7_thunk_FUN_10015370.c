
/* ==== thunk_FUN_10015370 @ 100012b7 ==== 
 * signature: undefined __stdcall thunk_FUN_10015370(float * param_1, float * param_2, int param_3, int param_4)
 * body: 100012b7-100012bb
 * thunk to: FUN_10015370
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10015370(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = param_3 * 0x120;
  fStack_48 = (float)(double)(&DAT_10085b70)[param_3 * 0x24] * param_1[0x1b] -
              (float)(double)(&DAT_10085b68)[param_3 * 0x24] * param_1[0x1a];
  fStack_44 = (float)(double)(&DAT_10085b78)[param_3 * 0x24] * param_1[0x1c] -
              (float)(double)(&DAT_10085b60)[param_3 * 0x24] * param_1[0x19];
  fStack_40 = (float)*(double *)(&DAT_10085b80 + iVar3) * param_1[0x1d] -
              (float)*(double *)(&DAT_10085b58 + iVar3) * param_1[0x18];
  fStack_3c = (float)*(double *)(&DAT_10085b88 + iVar3) * param_1[0x1e] -
              (float)*(double *)(&DAT_10085b50 + iVar3) * param_1[0x17];
  fStack_38 = (float)*(double *)(&DAT_10085b90 + iVar3) * param_1[0x1f] -
              (float)*(double *)(&DAT_10085b48 + iVar3) * param_1[0x16];
  fStack_34 = (float)*(double *)(&DAT_10085b98 + iVar3) * param_1[0x20] -
              (float)*(double *)(&DAT_10085b40 + iVar3) * param_1[0x15];
  fStack_30 = (float)*(double *)(&DAT_10085ba0 + iVar3) * param_1[0x21] -
              (float)*(double *)(&DAT_10085b38 + iVar3) * param_1[0x14];
  fStack_2c = (float)*(double *)(&DAT_10085ba8 + iVar3) * param_1[0x22] -
              (float)*(double *)(&DAT_10085b30 + iVar3) * param_1[0x13];
  fStack_28 = (float)*(double *)(&DAT_10085bb0 + iVar3) * param_1[0x23] -
              (float)*(double *)(&DAT_10085b28 + iVar3) * param_1[0x12];
  fStack_24 = (float)(double)(&DAT_10085a98)[param_3 * 0x24] * *param_1 -
              (float)*(double *)(&DAT_10085b20 + iVar3) * param_1[0x11];
  fStack_20 = (float)(double)(&DAT_10085aa0)[param_3 * 0x24] * param_1[1] -
              (float)*(double *)(&DAT_10085b18 + iVar3) * param_1[0x10];
  fStack_1c = (float)*(double *)(&DAT_10085aa8 + iVar3) * param_1[2] -
              (float)*(double *)(&DAT_10085b10 + iVar3) * param_1[0xf];
  fStack_18 = (float)*(double *)(&DAT_10085ab0 + iVar3) * param_1[3] -
              (float)*(double *)(&DAT_10085b08 + iVar3) * param_1[0xe];
  fStack_14 = (float)*(double *)(&DAT_10085ab8 + iVar3) * param_1[4] -
              (float)*(double *)(&DAT_10085b00 + iVar3) * param_1[0xd];
  fStack_10 = (float)*(double *)(&DAT_10085ac0 + iVar3) * param_1[5] -
              (float)*(double *)(&DAT_10085af8 + iVar3) * param_1[0xc];
  fStack_c = (float)*(double *)(&DAT_10085ac8 + iVar3) * param_1[6] -
             (float)*(double *)(&DAT_10085af0 + iVar3) * param_1[0xb];
  fStack_8 = (float)*(double *)(&DAT_10085ad0 + iVar3) * param_1[7] -
             (float)*(double *)(&DAT_10085ae8 + iVar3) * param_1[10];
  fStack_4 = (float)*(double *)(&DAT_10085ad8 + iVar3) * param_1[8] -
             (float)*(double *)(&DAT_10085ae0 + iVar3) * param_1[9];
  fStack_6c = fStack_4 + fStack_48;
  fStack_90 = (fStack_48 - fStack_4) * (float)_DAT_10086278;
  fStack_68 = fStack_44 + fStack_8;
  fStack_8c = (fStack_44 - fStack_8) * (float)_DAT_10086280;
  fStack_64 = fStack_40 + fStack_c;
  fStack_88 = (fStack_40 - fStack_c) * (float)_DAT_10086288;
  fStack_60 = fStack_10 + fStack_3c;
  fStack_84 = (fStack_3c - fStack_10) * (float)_DAT_10086290;
  fStack_5c = fStack_38 + fStack_14;
  fStack_80 = (fStack_38 - fStack_14) * (float)_DAT_10086298;
  fStack_58 = fStack_34 + fStack_18;
  fStack_7c = (fStack_34 - fStack_18) * (float)_DAT_100862a0;
  fStack_54 = fStack_1c + fStack_30;
  fStack_78 = (fStack_30 - fStack_1c) * (float)_DAT_100862a8;
  fStack_50 = fStack_20 + fStack_2c;
  fStack_74 = (fStack_2c - fStack_20) * (float)_DAT_100862b0;
  fStack_4c = fStack_24 + fStack_28;
  fStack_70 = (fStack_28 - fStack_24) * (float)_DAT_100862b8;
  pfVar1 = param_2 + 1;
  FUN_10014d20(&fStack_6c,param_2);
  FUN_10014d20(&fStack_90,pfVar1);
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


