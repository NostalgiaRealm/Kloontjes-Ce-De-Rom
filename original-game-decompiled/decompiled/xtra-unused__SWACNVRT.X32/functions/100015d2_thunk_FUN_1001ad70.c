
/* ==== thunk_FUN_1001ad70 @ 100015d2 ==== 
 * signature: undefined __stdcall thunk_FUN_1001ad70(float * param_1, float * param_2, float * param_3, short * param_4, int param_5)
 * body: 100015d2-100015d6
 * thunk to: FUN_1001ad70
 */

void thunk_FUN_1001ad70(float *param_1,float *param_2,float *param_3,short *param_4,int param_5)

{
  float fVar1;
  float10 fVar2;
  float *pfVar3;
  float *extraout_ECX;
  float *extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar9;
  float fStack_c;
  
  if (0 < param_5) {
    fVar6 = (float10)log2((float10)2.0);
    fVar9 = (float10)0.6931471805599453;
    fVar5 = (float10)1.5;
    fVar6 = (float10)(double)((float10)0.6931471805599453 * fVar6);
    while( true ) {
      iVar4 = (int)*param_4;
      fStack_c = 0.0;
      if (DAT_1008c9ec == 0) {
        fVar7 = (float10)iVar4 / (float10)*param_3;
        pfVar3 = param_1;
        param_3 = param_3 + 1;
      }
      else {
        pfVar3 = (float *)__adj_fdiv_m32((uint)*param_3);
        param_3 = extraout_ECX;
        param_5 = extraout_EDX;
        fVar7 = extraout_ST0;
        fVar6 = extraout_ST1;
      }
      if (0 < iVar4) {
        fVar8 = (float10)0.0;
        do {
          fVar1 = *param_2;
          param_2 = param_2 + 1;
          iVar4 = iVar4 + -1;
          fVar2 = (float10)log2((float10)fVar1 * (float10)(float)fVar7 + fVar5);
          fVar8 = fVar9 * fVar2 + fVar8;
        } while (iVar4 != 0);
        fStack_c = (float)fVar8;
      }
      if (DAT_1008c9ec == 0) {
        fVar7 = (float10)fStack_c / fVar6;
      }
      else {
        fVar7 = FUN_10023b7b();
        param_3 = extraout_ECX_00;
        param_5 = extraout_EDX_00;
        fVar6 = extraout_ST1_00;
      }
      param_1 = pfVar3 + 1;
      param_5 = param_5 + -1;
      if (param_5 == 0) break;
      *pfVar3 = (float)fVar7;
      param_4 = param_4 + 1;
    }
    *pfVar3 = (float)fVar7;
  }
  return;
}


