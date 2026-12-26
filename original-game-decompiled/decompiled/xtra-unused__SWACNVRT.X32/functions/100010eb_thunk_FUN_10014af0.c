
/* ==== thunk_FUN_10014af0 @ 100010eb ==== 
 * signature: undefined __stdcall thunk_FUN_10014af0(float * param_1, float * param_2, uint param_3, uint param_4, int param_5)
 * body: 100010eb-100010ef
 * thunk to: FUN_10014af0
 */

void thunk_FUN_10014af0(float *param_1,float *param_2,uint param_3,uint param_4,int param_5)

{
  float fVar1;
  
  if (0 < param_5) {
    do {
      fVar1 = *param_1;
      if (fVar1 < 0.0) {
        *param_2 = -fVar1;
      }
      else {
        *param_2 = fVar1;
      }
      param_1 = (float *)((int)param_1 + (param_3 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_4 & 0xfffffffc));
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}


