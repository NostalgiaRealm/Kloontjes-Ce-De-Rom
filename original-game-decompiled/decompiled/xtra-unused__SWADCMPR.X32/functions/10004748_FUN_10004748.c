
/* ==== FUN_10004748 @ 10004748 ==== 
 * signature: undefined __cdecl FUN_10004748(float * param_1, float * param_2, float * param_3)
 * body: 10004748-1000489f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10004748(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_1[0xf];
  fVar2 = param_1[0xc] - fVar1;
  fVar8 = param_1[6] - (param_1[9] - fVar2);
  fVar4 = param_1[3] - fVar8;
  fVar5 = *param_1 - fVar4;
  fVar3 = (param_1[9] - fVar2) - fVar1;
  fVar4 = fVar4 - fVar3;
  fVar8 = fVar8 * _DAT_100120bc;
  fVar3 = fVar3 * _DAT_100120bc;
  fVar6 = fVar2 + fVar8 + fVar5;
  fVar7 = fVar2 * -2.0 + fVar5;
  fVar5 = (fVar2 - fVar8) + fVar5;
  fVar8 = (fVar1 + fVar3 + fVar4) * _DAT_100120b0;
  fVar2 = (fVar1 * -2.0 + fVar4) * _DAT_100120b4;
  fVar1 = ((fVar1 - fVar3) + fVar4) * _DAT_100120b8;
  fVar3 = fVar6 + fVar8;
  fVar6 = fVar6 - fVar8;
  fVar4 = fVar2 + fVar7;
  fVar7 = fVar7 - fVar2;
  fVar2 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  param_2[8] = fVar3 * param_3[8] + param_2[8];
  param_2[9] = param_3[9] * fVar3 + param_2[9];
  param_2[7] = fVar4 * param_3[7] + param_2[7];
  param_2[10] = param_3[10] * fVar4 + param_2[10];
  param_2[6] = fVar2 * param_3[6] + param_2[6];
  param_2[0xb] = param_3[0xb] * fVar2 + param_2[0xb];
  *param_2 = fVar5 * *param_3 + *param_2;
  param_2[5] = param_3[5] * fVar5 + param_2[5];
  param_2[1] = param_3[1] * fVar7 + param_2[1];
  param_2[4] = fVar7 * param_3[4] + param_2[4];
  param_2[2] = fVar6 * param_3[2] + param_2[2];
  param_2[3] = param_3[3] * fVar6 + param_2[3];
  return;
}


