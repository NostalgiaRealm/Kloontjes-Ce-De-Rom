
/* ==== thunk_FUN_10014bd0 @ 10001131 ==== 
 * signature: undefined __stdcall thunk_FUN_10014bd0(float * param_1, float * param_2, float * param_3, double param_4, uint param_5, uint param_6, uint param_7, int param_8)
 * body: 10001131-10001135
 * thunk to: FUN_10014bd0
 */

void thunk_FUN_10014bd0(float *param_1,float *param_2,float *param_3,double param_4,uint param_5,
                       uint param_6,uint param_7,int param_8)

{
  float fVar1;
  float fVar2;
  
  if (0 < param_8) {
    do {
      fVar1 = *param_2;
      param_2 = (float *)((int)param_2 + (param_6 & 0xfffffffc));
      fVar2 = *param_1;
      param_1 = (float *)((int)param_1 + (param_5 & 0xfffffffc));
      *param_3 = fVar1 * (float)param_4 + fVar2;
      param_3 = (float *)((int)param_3 + (param_7 & 0xfffffffc));
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  return;
}


