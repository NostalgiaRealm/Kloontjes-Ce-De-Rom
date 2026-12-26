
/* ==== thunk_FUN_10014600 @ 10001410 ==== 
 * signature: float10 __stdcall thunk_FUN_10014600(float * param_1, uint param_2, int param_3)
 * body: 10001410-10001414
 * thunk to: FUN_10014600
 */

float10 thunk_FUN_10014600(float *param_1,uint param_2,int param_3)

{
  undefined4 uStack_4;
  
  uStack_4 = 0.0;
  if (0 < param_3) {
    uStack_4 = 0.0;
    do {
      uStack_4 = uStack_4 + *param_1;
      param_1 = (float *)((int)param_1 + (param_2 & 0xfffffffc));
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return (float10)uStack_4;
}


