
/* ==== thunk_FUN_100143c0 @ 1000135c ==== 
 * signature: undefined __stdcall thunk_FUN_100143c0(float * param_1, float * param_2, float * param_3, uint param_4, int param_5)
 * body: 1000135c-10001360
 * thunk to: FUN_100143c0
 */

void thunk_FUN_100143c0(float *param_1,float *param_2,float *param_3,uint param_4,int param_5)

{
  float fVar1;
  
  if (0 < param_5) {
    do {
      if (*param_1 <= *param_2) {
        fVar1 = *param_2;
      }
      else {
        fVar1 = *param_1;
      }
      *param_3 = fVar1;
      param_3 = param_3 + 1;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = param_2 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}


