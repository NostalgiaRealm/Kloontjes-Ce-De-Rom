
/* ==== FUN_10009330 @ 10009330 ==== 
 * signature: undefined4 __stdcall FUN_10009330(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, short * param_7, short * param_8, short param_9, short param_10)
 * body: 10009330-10009580
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10009330(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,short *param_7,short *param_8,short param_9,short param_10)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_280 [80];
  float local_140 [80];
  
  fVar2 = *param_5;
  if (DAT_1002fc88 != 0) {
    *param_5 = 0.0;
  }
  if (param_6 == (float *)0x0) {
    FUN_10014460(param_5,1.0,param_1,param_7,param_9);
    FUN_10014590(param_2,param_8,(int)param_1,param_9);
    fVar1 = fVar2;
  }
  else {
    fVar1 = *param_6;
    FUN_10014340(param_5,param_6,1.0,param_1,local_280,param_7,param_9,param_10,
                 (double)_DAT_10045490);
    FUN_100144e0(param_3,param_2,param_8,(int)param_1,(int)local_280,param_9);
    fVar1 = fVar1 * fVar2;
  }
  if (1 < DAT_1002fc88) {
    *param_1 = *param_1 + fVar2;
  }
  if (2 < DAT_1002fc88) {
    *param_2 = *param_2 + fVar2;
  }
  if (param_6 != (float *)0x0) {
    if (1 < DAT_1002fc88) {
      local_280[0] = fVar1 + local_280[0];
    }
    if (2 < DAT_1002fc88) {
      *param_3 = *param_3 + fVar1;
    }
  }
  if (param_4 != (float *)0x0) {
    FUN_10008790(param_3,param_2,local_140,4,4,(int)param_9);
    FUN_100149d0(local_140,(double)_DAT_10025204,(double)_DAT_10025208,param_9);
    fVar3 = (float10)log2((float10)2.0);
    fVar4 = (float10)log2((float10)_DAT_10025204 / (float10)_DAT_10025208);
    _DAT_1002520c = 1.0 / _DAT_10025208;
    FUN_10008800(local_140,param_4,SUB84((double)_DAT_1002520c,0),
                 (int)((ulonglong)(double)_DAT_1002520c >> 0x20),
                 (double)((float10)1.0 /
                         (((float10)0.6931471805599453 * fVar4) /
                         (float10)(double)((float10)0.6931471805599453 * fVar3))),(int)param_9);
    if (0 < DAT_10076098) {
      fVar4 = (float10)log2((float10)_DAT_10025210 / (float10)_DAT_10025214);
      _DAT_10025218 = 1.0 / _DAT_10025214;
      FUN_10008800(local_140,param_4,SUB84((double)_DAT_10025218,0),
                   (int)((ulonglong)(double)_DAT_10025218 >> 0x20),
                   (double)((float10)1.0 /
                           (((float10)0.6931471805599453 * fVar4) /
                           (float10)(double)((float10)0.6931471805599453 * fVar3))),DAT_10076098);
    }
  }
  return 1;
}


