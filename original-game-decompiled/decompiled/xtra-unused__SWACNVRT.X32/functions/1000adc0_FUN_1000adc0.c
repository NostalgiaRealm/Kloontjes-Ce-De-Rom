
/* ==== FUN_1000adc0 @ 1000adc0 ==== 
 * signature: float10 __stdcall FUN_1000adc0(float * param_1, short * param_2, int param_3)
 * body: 1000adc0-1000ae7f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_1000adc0(float *param_1,short *param_2,int param_3)

{
  float10 fVar1;
  float10 fVar2;
  float local_8;
  
  local_8 = 0.0;
  if (0 < param_3) {
    fVar2 = (float10)0.0;
    do {
      param_3 = param_3 + -1;
      if (*param_1 < 1.0) {
        if (*param_1 <= 0.0) {
          *param_1 = 1e-07;
        }
        fVar1 = (float10)log2((float10)*param_1);
        fVar2 = (float10)0.6931471805599453 * fVar1 * (float10)(int)*param_2 *
                (float10)_DAT_10084754 + (float10)_DAT_1008474c + fVar2;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (0 < param_3);
    local_8 = (float)fVar2;
  }
  local_8 = _DAT_10084750 * local_8;
  if (local_8 < 0.0) {
    local_8 = 0.0;
  }
  return (float10)local_8;
}


