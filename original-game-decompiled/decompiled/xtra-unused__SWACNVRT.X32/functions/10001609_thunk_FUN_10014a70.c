
/* ==== thunk_FUN_10014a70 @ 10001609 ==== 
 * signature: float10 __stdcall thunk_FUN_10014a70(float * param_1, float * param_2, int param_3, uint param_4, uint param_5)
 * body: 10001609-1000160d
 * thunk to: FUN_10014a70
 */

float10 thunk_FUN_10014a70(float *param_1,float *param_2,int param_3,uint param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uStack_4;
  
  uStack_4 = 0.0;
  if (0 < param_3) {
    uStack_4 = 0.0;
    do {
      fVar1 = *param_2;
      fVar2 = *param_1;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_5 & 0xfffffffc));
      param_3 = param_3 + -1;
      uStack_4 = fVar1 * fVar2 + uStack_4;
    } while (param_3 != 0);
  }
  return (float10)uStack_4;
}


