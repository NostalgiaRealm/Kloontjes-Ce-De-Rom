
/* ==== FUN_10003fbb @ 10003fbb ==== 
 * signature: undefined __cdecl FUN_10003fbb(float * param_1, float * param_2)
 * body: 10003fbb-1000412b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10003fbb(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  
  pfVar1 = param_1 + 0x10;
  pfVar2 = param_1 + 0xc;
  pfVar3 = param_1 + 4;
  pfVar4 = param_1 + 8;
  param_2[4] = ((*param_1 - *pfVar2) - *pfVar3) + *pfVar1 + *pfVar4;
  pfVar5 = param_1 + 10;
  fVar6 = (((*pfVar3 - *pfVar1) - *pfVar4) * _DAT_10012018 - *pfVar2) + *param_1;
  fVar7 = ((param_1[2] - param_1[0xe]) - *pfVar5) * _DAT_1001200c;
  param_2[1] = fVar6 + fVar7;
  param_2[7] = fVar6 - fVar7;
  fVar6 = *pfVar2 * _DAT_10012018 +
          *pfVar4 * _DAT_10012010 + *pfVar1 * _DAT_10012020 + *pfVar3 * _DAT_10012008 + *param_1;
  fVar7 = param_1[2] * _DAT_10012004 +
          param_1[6] * _DAT_1001200c + *pfVar5 * _DAT_10012014 + param_1[0xe] * _DAT_1001201c;
  *param_2 = fVar6 + fVar7;
  param_2[8] = fVar6 - fVar7;
  fVar6 = *pfVar2 * _DAT_10012018 +
          ((*pfVar1 * _DAT_10012010 - *pfVar4 * _DAT_10012008) - *pfVar3 * _DAT_10012020) + *param_1
  ;
  fVar7 = param_1[2] * _DAT_10012014 +
          ((param_1[0xe] * _DAT_10012004 - *pfVar5 * _DAT_1001201c) - param_1[6] * _DAT_1001200c);
  param_2[2] = fVar6 + fVar7;
  param_2[6] = fVar6 - fVar7;
  fVar6 = *pfVar2 * _DAT_10012018 +
          ((*pfVar4 * _DAT_10012020 - *pfVar1 * _DAT_10012008) - *pfVar3 * _DAT_10012010) + *param_1
  ;
  fVar7 = param_1[2] * _DAT_1001201c +
          ((*pfVar5 * _DAT_10012004 - param_1[0xe] * _DAT_10012014) - param_1[6] * _DAT_1001200c);
  param_2[3] = fVar6 + fVar7;
  param_2[5] = fVar6 - fVar7;
  return;
}


