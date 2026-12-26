
/* ==== thunk_FUN_100151a0 @ 100011cc ==== 
 * signature: undefined __stdcall thunk_FUN_100151a0(float * param_1, float * param_2, int param_3)
 * body: 100011cc-100011d0
 * thunk to: FUN_100151a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_100151a0(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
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
  
  fStack_18 = param_1[9] * (float)DAT_10085d20 - param_1[8] * (float)DAT_10085d18;
  fStack_14 = param_1[10] * (float)DAT_10085d28 - param_1[7] * (float)DAT_10085d10;
  fStack_10 = param_1[0xb] * (float)_DAT_10085d30 - param_1[6] * (float)_DAT_10085d08;
  fStack_c = *param_1 * (float)DAT_10085cd8 - param_1[5] * (float)_DAT_10085d00;
  fStack_8 = param_1[1] * (float)DAT_10085ce0 - param_1[4] * (float)_DAT_10085cf8;
  fStack_4 = param_1[2] * (float)_DAT_10085ce8 - param_1[3] * (float)_DAT_10085cf0;
  fStack_24 = fStack_4 + fStack_18;
  fStack_30 = (fStack_18 - fStack_4) * (float)_DAT_100862f0;
  fStack_20 = fStack_14 + fStack_8;
  fStack_2c = (fStack_14 - fStack_8) * (float)_DAT_100862f8;
  fStack_1c = fStack_10 + fStack_c;
  fStack_28 = (fStack_10 - fStack_c) * (float)_DAT_10086300;
  pfVar1 = param_2 + 1;
  FUN_10014cd0(&fStack_24,param_2);
  pfVar4 = param_2 + 5;
  FUN_10014cd0(&fStack_30,pfVar1);
  *pfVar1 = *pfVar1 + param_2[3];
  param_2[3] = *pfVar4 + param_2[3];
  *param_2 = param_2[1] + *param_2;
  *pfVar1 = param_2[1] + param_2[2];
  param_2[2] = param_2[3] + param_2[2];
  param_2[3] = param_2[3] + param_2[4];
  param_2[4] = *pfVar4 + param_2[4];
  if (param_3 != 0) {
    iVar3 = 3;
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


