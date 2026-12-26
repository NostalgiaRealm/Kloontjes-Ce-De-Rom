
/* ==== FUN_10018180 @ 10018180 ==== 
 * signature: undefined __stdcall FUN_10018180(float * param_1, float * param_2, int param_3)
 * body: 10018180-100182ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10018180(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = param_1[9] * (float)DAT_10032b18 - param_1[8] * (float)DAT_10032b10;
  fVar3 = param_1[10] * (float)DAT_10032b20 - param_1[7] * (float)DAT_10032b08;
  fVar4 = param_1[0xb] * (float)_DAT_10032b28 - param_1[6] * (float)_DAT_10032b00;
  fVar5 = *param_1 * (float)DAT_10032ad0 - param_1[5] * (float)_DAT_10032af8;
  fVar6 = param_1[1] * (float)DAT_10032ad8 - param_1[4] * (float)_DAT_10032af0;
  fVar7 = param_1[2] * (float)_DAT_10032ae0 - param_1[3] * (float)_DAT_10032ae8;
  local_18 = fVar7 + fVar2;
  local_c = (fVar2 - fVar7) * (float)_DAT_100330e8;
  local_14 = fVar3 + fVar6;
  local_8 = (fVar3 - fVar6) * (float)_DAT_100330f0;
  local_10 = fVar4 + fVar5;
  local_4 = (fVar4 - fVar5) * (float)_DAT_100330f8;
  pfVar1 = param_2 + 1;
  FUN_100182f0(&local_18,param_2);
  pfVar9 = param_2 + 5;
  FUN_100182f0(&local_c,pfVar1);
  *pfVar1 = *pfVar1 + param_2[3];
  param_2[3] = *pfVar9 + param_2[3];
  *param_2 = param_2[1] + *param_2;
  *pfVar1 = param_2[1] + param_2[2];
  param_2[2] = param_2[3] + param_2[2];
  param_2[3] = param_2[3] + param_2[4];
  param_2[4] = *pfVar9 + param_2[4];
  if (param_3 != 0) {
    iVar8 = 3;
    do {
      fVar2 = *param_2;
      *param_2 = *pfVar9;
      param_2 = param_2 + 1;
      iVar8 = iVar8 + -1;
      *pfVar9 = fVar2;
      pfVar9 = pfVar9 + -1;
    } while (iVar8 != 0);
  }
  return;
}


