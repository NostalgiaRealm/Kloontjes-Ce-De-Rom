
/* ==== thunk_FUN_10014290 @ 100010f0 ==== 
 * signature: undefined __stdcall thunk_FUN_10014290(float * param_1, float * param_2, undefined4 param_3, undefined4 param_4, double param_5, int param_6)
 * body: 100010f0-100010f4
 * thunk to: FUN_10014290
 */

void thunk_FUN_10014290(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                       double param_5,int param_6)

{
  float10 fVar1;
  float10 fVar2;
  float10 extraout_ST0;
  
  if ((double)CONCAT44(param_4,param_3) <= 0.0) {
    param_3 = 0;
    param_4 = 0x38100000;
  }
  fVar2 = (float10)log2((float10)2.0);
  if (DAT_1008c9ec == 0) {
    fVar2 = (float10)param_5 / ((float10)0.6931471805599453 * fVar2);
  }
  else {
    __adj_fdivr_m64(param_5._0_4_,param_5._4_4_);
    fVar2 = extraout_ST0;
  }
  if (0 < param_6) {
    do {
      if (0.0 < *param_1) {
        fVar1 = (float10)log2((float10)*param_1 * (float10)(double)CONCAT44(param_4,param_3));
        *param_2 = (float)((float10)0.6931471805599453 * fVar1 * (float10)(double)fVar2);
      }
      else {
        fVar1 = (float10)log2((float10)1.1754943508222875e-38);
        *param_2 = (float)((float10)0.6931471805599453 * fVar1 * (float10)(double)fVar2);
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}


