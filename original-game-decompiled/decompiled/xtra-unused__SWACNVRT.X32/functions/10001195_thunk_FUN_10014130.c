
/* ==== thunk_FUN_10014130 @ 10001195 ==== 
 * signature: undefined __stdcall thunk_FUN_10014130(float * param_1, float * param_2, float * param_3, uint param_4, uint param_5, int param_6)
 * body: 10001195-10001199
 * thunk to: FUN_10014130
 */

void thunk_FUN_10014130(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5,
                       int param_6)

{
  float *extraout_ECX;
  uint extraout_EDX;
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  if (0 < param_6) {
    fVar2 = (float10)0.0;
    uVar1 = param_5 & 0xfffffffc;
    while( true ) {
      if (fVar2 == (float10)*param_2) {
        *param_2 = 1.1754944e-34;
      }
      if (DAT_1008c9ec == 0) {
        fVar3 = (float10)*param_1 / (float10)*param_2;
      }
      else {
        __adj_fdiv_m32((uint)*param_2);
        param_3 = extraout_ECX;
        uVar1 = extraout_EDX;
        fVar3 = extraout_ST0;
        fVar2 = extraout_ST1;
      }
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + uVar1);
      param_6 = param_6 + -1;
      if (param_6 == 0) break;
      *param_3 = (float)fVar3;
      param_3 = param_3 + 1;
    }
    *param_3 = (float)fVar3;
  }
  return;
}


