
/* ==== FUN_1000f0b0 @ 1000f0b0 ==== 
 * signature: undefined __stdcall FUN_1000f0b0(float * param_1, int param_2, int param_3, double param_4)
 * body: 1000f0b0-1000f171
 */

void FUN_1000f0b0(float *param_1,int param_2,int param_3,double param_4)

{
  double dVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  double local_10;
  
  fVar3 = (float10)log2(((float10)1 / (float10)param_4) * ((float10)1 / (float10)param_4) -
                        (float10)1.0);
  fVar3 = (float10)1.4426950408889634 *
          (float10)0.6931471805599453 * fVar3 * (float10)param_2 * (float10)-2.0;
  fVar4 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar4);
  local_10 = 0.0;
  fVar4 = (float10)fscale((float10)1 + fVar3,fVar4);
  fVar3 = (float10)param_3;
  dVar1 = local_10;
  if (0 < param_3) {
    do {
      local_10 = 1.0;
      iVar2 = param_2;
      if (0 < param_2) {
        do {
          local_10 = local_10 * (dVar1 / (double)(fVar4 * fVar3));
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      param_3 = param_3 + -1;
      *param_1 = (float)SQRT((float10)1.0 / ((float10)local_10 * (float10)local_10 + (float10)1.0));
      param_1 = param_1 + 1;
      dVar1 = dVar1 + 1.0;
    } while (param_3 != 0);
  }
  return;
}


