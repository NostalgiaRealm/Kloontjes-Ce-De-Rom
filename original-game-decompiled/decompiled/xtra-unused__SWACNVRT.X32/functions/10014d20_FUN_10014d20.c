
/* ==== FUN_10014d20 @ 10014d20 ==== 
 * signature: undefined __stdcall FUN_10014d20(float * param_1, float * param_2)
 * body: 10014d20-10014f1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10014d20(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_1 + param_1[8];
  fVar2 = *param_1 - param_1[8];
  fVar3 = param_1[1] + param_1[7];
  fVar4 = param_1[1] - param_1[7];
  fVar5 = param_1[6] + param_1[2];
  fVar6 = param_1[2] - param_1[6];
  fVar7 = param_1[5] + param_1[3];
  fVar8 = param_1[3] - param_1[5];
  *param_2 = param_1[4] + fVar3 + fVar5 + fVar7 + fVar1;
  param_2[2] = (float)_DAT_10085fa8 * fVar2 +
               (float)_DAT_10085fb0 * fVar4 +
               (float)_DAT_10085fb8 * fVar6 + (float)_DAT_10085fc0 * fVar8;
  param_2[4] = ((float)_DAT_10085ff0 * fVar1 +
               (float)_DAT_10086008 * fVar7 +
               (float)_DAT_10085ff8 * fVar3 + (float)_DAT_10086000 * fVar5) - param_1[4];
  param_2[6] = ((fVar2 - fVar6) - fVar8) * (float)_DAT_10086038;
  param_2[8] = (float)_DAT_10086080 * fVar1 +
               (float)_DAT_10086098 * fVar7 +
               (float)_DAT_10086088 * fVar3 + (float)_DAT_10086090 * fVar5 + param_1[4];
  param_2[10] = (float)_DAT_100860c8 * fVar2 +
                (float)_DAT_100860d0 * fVar4 +
                (float)_DAT_100860e0 * fVar8 + (float)_DAT_100860d8 * fVar6;
  param_2[0xc] = ((float)_DAT_10086110 * fVar1 +
                 (float)_DAT_10086118 * fVar3 +
                 (float)_DAT_10086120 * fVar5 + (float)_DAT_10086128 * fVar7) - param_1[4];
  param_2[0xe] = (float)_DAT_10086170 * fVar8 +
                 (float)_DAT_10086160 * fVar4 + fVar6 * (float)_DAT_10086168 +
                 (float)_DAT_10086158 * fVar2;
  param_2[0x10] =
       (float)_DAT_100861a0 * fVar1 +
       (float)_DAT_100861b8 * fVar7 + (float)_DAT_100861b0 * fVar5 + (float)_DAT_100861a8 * fVar3 +
       param_1[4];
  return;
}


