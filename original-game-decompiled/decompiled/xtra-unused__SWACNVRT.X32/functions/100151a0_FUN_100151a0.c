
/* ==== FUN_100151a0 @ 100151a0 ==== 
 * signature: undefined __stdcall FUN_100151a0(float * param_1, float * param_2, int param_3)
 * body: 100151a0-1001530d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100151a0(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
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
  
  local_18 = param_1[9] * (float)DAT_10085d20 - param_1[8] * (float)DAT_10085d18;
  local_14 = param_1[10] * (float)DAT_10085d28 - param_1[7] * (float)DAT_10085d10;
  local_10 = param_1[0xb] * (float)_DAT_10085d30 - param_1[6] * (float)_DAT_10085d08;
  local_c = *param_1 * (float)DAT_10085cd8 - param_1[5] * (float)_DAT_10085d00;
  local_8 = param_1[1] * (float)DAT_10085ce0 - param_1[4] * (float)_DAT_10085cf8;
  local_4 = param_1[2] * (float)_DAT_10085ce8 - param_1[3] * (float)_DAT_10085cf0;
  local_24 = local_4 + local_18;
  local_30 = (local_18 - local_4) * (float)_DAT_100862f0;
  local_20 = local_14 + local_8;
  local_2c = (local_14 - local_8) * (float)_DAT_100862f8;
  local_1c = local_10 + local_c;
  local_28 = (local_10 - local_c) * (float)_DAT_10086300;
  pfVar1 = param_2 + 1;
  FUN_10014cd0(&local_24,param_2);
  pfVar4 = param_2 + 5;
  FUN_10014cd0(&local_30,pfVar1);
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


