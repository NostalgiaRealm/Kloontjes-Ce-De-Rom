
/* ==== FUN_10014b00 @ 10014b00 ==== 
 * signature: undefined4 __stdcall FUN_10014b00(float * param_1, float * param_2, short * param_3, short param_4)
 * body: 10014b00-10014bdb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10014b00(float *param_1,float *param_2,short *param_3,short param_4)

{
  float10 fVar1;
  float10 fVar2;
  float local_8;
  
  if (0 < param_4) {
    do {
      param_4 = param_4 + -1;
      if (1.0 <= *param_1) {
        local_8 = 0.0;
      }
      else {
        if (*param_1 <= 0.0) {
          *param_1 = 1e-07;
        }
        fVar1 = (float10)log2((float10)*param_1);
        fVar2 = (float10)log2((float10)2.0);
        local_8 = (float)(((float10)(double)((float10)0.6931471805599453 * fVar1) /
                          ((float10)0.6931471805599453 * fVar2)) * (float10)(int)*param_3 +
                         (float10)_DAT_1003239c);
      }
      param_3 = param_3 + 1;
      param_1 = param_1 + 1;
      local_8 = local_8 * _DAT_100323a0;
      if (local_8 < 0.0) {
        local_8 = 0.0;
      }
      *param_2 = local_8;
      param_2 = param_2 + 1;
    } while (0 < param_4);
  }
  return 1;
}


