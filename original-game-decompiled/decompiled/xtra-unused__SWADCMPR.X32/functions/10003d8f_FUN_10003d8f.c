
/* ==== FUN_10003d8f @ 10003d8f ==== 
 * signature: undefined __cdecl FUN_10003d8f(int param_1, float * param_2)
 * body: 10003d8f-10003f06
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10003d8f(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  
  pfVar1 = (float *)(param_1 + 0x44);
  fVar3 = *pfVar1 * _DAT_100120c0;
  fVar4 = *param_2 * _DAT_100120e0;
  pfVar2 = (float *)(param_1 + 0x40);
  *param_2 = *param_2 * _DAT_100120c0 + *pfVar1 * _DAT_100120e0;
  *pfVar1 = fVar3 - fVar4;
  fVar3 = *pfVar2 * _DAT_100120c4;
  pfVar1 = param_2 + 1;
  fVar4 = *pfVar1 * _DAT_100120e4;
  *pfVar1 = *pfVar1 * _DAT_100120c4 + *pfVar2 * _DAT_100120e4;
  *pfVar2 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x3c);
  pfVar2 = param_2 + 2;
  fVar3 = *pfVar1 * _DAT_100120c8;
  fVar4 = *pfVar2 * _DAT_100120e8;
  *pfVar2 = *pfVar2 * _DAT_100120c8 + *pfVar1 * _DAT_100120e8;
  *pfVar1 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x38);
  pfVar2 = param_2 + 3;
  fVar3 = *pfVar1 * _DAT_100120cc;
  fVar4 = *pfVar2 * _DAT_100120ec;
  *pfVar2 = *pfVar2 * _DAT_100120cc + *pfVar1 * _DAT_100120ec;
  *pfVar1 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x34);
  pfVar2 = param_2 + 4;
  fVar3 = *pfVar1 * _DAT_100120d0;
  fVar4 = *pfVar2 * _DAT_100120f0;
  *pfVar2 = *pfVar2 * _DAT_100120d0 + *pfVar1 * _DAT_100120f0;
  *pfVar1 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x30);
  fVar3 = *pfVar1 * _DAT_100120d4;
  pfVar2 = param_2 + 5;
  fVar4 = *pfVar2 * _DAT_100120f4;
  *pfVar2 = *pfVar2 * _DAT_100120d4 + *pfVar1 * _DAT_100120f4;
  *pfVar1 = fVar3 - fVar4;
  pfVar1 = (float *)(param_1 + 0x2c);
  pfVar2 = param_2 + 6;
  fVar3 = *pfVar1 * _DAT_100120d8;
  fVar4 = *pfVar2 * _DAT_100120f8;
  pfVar5 = (float *)(param_1 + 0x28);
  pfVar6 = param_2 + 7;
  *pfVar2 = *pfVar2 * _DAT_100120d8 + *pfVar1 * _DAT_100120f8;
  *pfVar1 = fVar3 - fVar4;
  fVar3 = *pfVar5 * _DAT_100120dc;
  fVar4 = *pfVar6 * _DAT_100120fc;
  *pfVar6 = *pfVar6 * _DAT_100120dc + *pfVar5 * _DAT_100120fc;
  *pfVar5 = fVar3 - fVar4;
  return;
}


