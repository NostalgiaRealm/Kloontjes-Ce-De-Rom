
/* ==== FUN_10003140 @ 10003140 ==== 
 * signature: undefined __stdcall FUN_10003140(float * param_1, float * param_2, float * param_3, short * param_4, int param_5)
 * body: 10003140-100031e7
 */

void FUN_10003140(float *param_1,float *param_2,float *param_3,short *param_4,int param_5)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float local_4;
  
  if (0 < param_5) {
    fVar2 = (float10)log2((float10)2.0);
    while( true ) {
      iVar5 = (int)*param_4;
      local_4 = 0.0;
      fVar4 = (float)iVar5;
      if (0 < iVar5) {
        fVar6 = (float10)0.0;
        do {
          fVar1 = *param_2;
          param_2 = param_2 + 1;
          iVar5 = iVar5 + -1;
          fVar3 = (float10)log2((float10)fVar1 * (float10)(fVar4 / *param_3) + (float10)1.5);
          fVar6 = (float10)0.6931471805599453 * fVar3 + fVar6;
        } while (iVar5 != 0);
        local_4 = (float)fVar6;
      }
      local_4 = local_4 / (float)((float10)0.6931471805599453 * fVar2);
      param_5 = param_5 + -1;
      if (param_5 == 0) break;
      *param_1 = local_4;
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    }
    *param_1 = local_4;
  }
  return;
}


