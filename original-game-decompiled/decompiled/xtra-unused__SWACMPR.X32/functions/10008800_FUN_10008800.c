
/* ==== FUN_10008800 @ 10008800 ==== 
 * signature: undefined __stdcall FUN_10008800(float * param_1, float * param_2, undefined4 param_3, undefined4 param_4, double param_5, int param_6)
 * body: 10008800-10008889
 */

void FUN_10008800(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,double param_5
                 ,int param_6)

{
  double dVar1;
  float10 fVar2;
  
  if ((double)CONCAT44(param_4,param_3) <= 0.0) {
    param_3 = 0;
    param_4 = 0x38100000;
  }
  fVar2 = (float10)log2((float10)2.0);
  dVar1 = (double)((float10)param_5 / ((float10)0.6931471805599453 * fVar2));
  if (0 < param_6) {
    do {
      if (0.0 < *param_1) {
        fVar2 = (float10)log2((float10)*param_1 * (float10)(double)CONCAT44(param_4,param_3));
        *param_2 = (float)((float10)0.6931471805599453 * fVar2 * (float10)dVar1);
      }
      else {
        fVar2 = (float10)log2((float10)1.1754943508222875e-38);
        *param_2 = (float)((float10)0.6931471805599453 * fVar2 * (float10)dVar1);
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}


