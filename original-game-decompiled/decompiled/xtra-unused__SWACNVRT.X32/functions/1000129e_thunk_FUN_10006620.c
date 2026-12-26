
/* ==== thunk_FUN_10006620 @ 1000129e ==== 
 * signature: undefined __stdcall thunk_FUN_10006620(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5)
 * body: 1000129e-100012a2
 * thunk to: FUN_10006620
 */

void thunk_FUN_10006620(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar1;
  bool bVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 fVar4;
  float10 fVar5;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  double dVar6;
  
  fVar4 = (float10)0.6931471805599453;
  if (DAT_1008c9ec == 0) {
    fVar3 = (float10)1 / (float10)(double)CONCAT44(param_5,param_4);
  }
  else {
    __adj_fdiv_m64(param_4,param_5);
    fVar3 = extraout_ST0;
    fVar4 = extraout_ST1;
  }
  fVar3 = (float10)log2(fVar3 * fVar3 - (float10)1.0);
  fVar4 = (float10)1.4426950408889634 * fVar4 * fVar3 * (float10)param_2 * (float10)-2.0;
  fVar3 = ROUND(fVar4);
  fVar4 = (float10)f2xm1(fVar4 - fVar3);
  fVar4 = (float10)fscale((float10)1 + fVar4,fVar3);
  if (0 < param_3) {
    fVar3 = (float10)0.0;
    fVar4 = (float10)(double)(fVar4 * (float10)param_3);
    do {
      if (DAT_1008c9ec == 0) {
        fVar5 = fVar3 / fVar4;
      }
      else {
        fVar5 = FUN_10023b7b();
        param_2 = extraout_ECX;
        param_3 = extraout_EDX;
        fVar4 = extraout_ST1_00;
      }
      dVar6 = 1.0;
      iVar1 = param_2;
      if (0 < param_2) {
        do {
          dVar6 = dVar6 * (double)fVar5;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      param_1 = param_1 + 4;
      param_3 = param_3 + -1;
      bVar2 = param_3 != 0;
      if (DAT_1008c9ec == 0) {
        fVar5 = (float10)1.0 / ((float10)dVar6 * (float10)dVar6 + (float10)1.0);
      }
      else {
        param_1 = __adj_fdivr_m64(0,0x3ff00000);
        param_2 = extraout_ECX_00;
        param_3 = extraout_EDX_00;
        fVar5 = extraout_ST0_00;
        fVar4 = extraout_ST1_01;
      }
      *(float *)(param_1 + -4) = (float)SQRT(fVar5);
      fVar3 = (float10)1.0 + fVar3;
    } while (bVar2);
  }
  return;
}


