
/* ==== FUN_10018750 @ 10018750 ==== 
 * signature: undefined __stdcall FUN_10018750(float * param_1, float * param_2)
 * body: 10018750-1001894d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10018750(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_1[8] + *param_1;
  fVar2 = *param_1 - param_1[8];
  fVar3 = param_1[1] + param_1[7];
  fVar4 = param_1[1] - param_1[7];
  fVar5 = param_1[6] + param_1[2];
  fVar6 = param_1[2] - param_1[6];
  fVar7 = param_1[5] + param_1[3];
  fVar8 = param_1[3] - param_1[5];
  *param_2 = param_1[4] + fVar3 + fVar5 + fVar7 + fVar1;
  param_2[2] = (float)_DAT_10032da0 * fVar2 +
               (float)_DAT_10032db8 * fVar8 +
               (float)_DAT_10032da8 * fVar4 + (float)_DAT_10032db0 * fVar6;
  param_2[4] = ((float)_DAT_10032de8 * fVar1 +
               (float)_DAT_10032e00 * fVar7 +
               (float)_DAT_10032df0 * fVar3 + (float)_DAT_10032df8 * fVar5) - param_1[4];
  param_2[6] = ((fVar2 - fVar6) - fVar8) * (float)_DAT_10032e30;
  param_2[8] = (float)_DAT_10032e78 * fVar1 +
               (float)_DAT_10032e88 * fVar5 +
               (float)_DAT_10032e80 * fVar3 + (float)_DAT_10032e90 * fVar7 + param_1[4];
  param_2[10] = (float)_DAT_10032ec0 * fVar2 +
                (float)_DAT_10032ec8 * fVar4 +
                (float)_DAT_10032ed0 * fVar6 + (float)_DAT_10032ed8 * fVar8;
  param_2[0xc] = ((float)_DAT_10032f08 * fVar1 +
                 (float)_DAT_10032f20 * fVar7 +
                 (float)_DAT_10032f18 * fVar5 + (float)_DAT_10032f10 * fVar3) - param_1[4];
  param_2[0xe] = (float)_DAT_10032f68 * fVar8 +
                 (float)_DAT_10032f58 * fVar4 + fVar6 * (float)_DAT_10032f60 +
                 (float)_DAT_10032f50 * fVar2;
  param_2[0x10] =
       (float)_DAT_10032f98 * fVar1 +
       (float)_DAT_10032fb0 * fVar7 + (float)_DAT_10032fa8 * fVar5 + (float)_DAT_10032fa0 * fVar3 +
       param_1[4];
  return;
}


