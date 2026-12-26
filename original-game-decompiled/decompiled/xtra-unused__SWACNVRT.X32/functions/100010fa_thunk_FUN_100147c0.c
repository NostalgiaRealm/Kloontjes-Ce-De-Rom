
/* ==== thunk_FUN_100147c0 @ 100010fa ==== 
 * signature: undefined __stdcall thunk_FUN_100147c0(float * param_1, float * param_2, float * param_3, uint param_4, uint param_5, uint param_6, int param_7)
 * body: 100010fa-100010fe
 * thunk to: FUN_100147c0
 */

void thunk_FUN_100147c0(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5,
                       uint param_6,int param_7)

{
  float fVar1;
  float fVar2;
  
  if (0 < param_7) {
    do {
      fVar1 = *param_1;
      fVar2 = *param_2;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_5 & 0xfffffffc));
      *param_3 = fVar1 - fVar2;
      param_3 = (float *)((int)param_3 + (param_6 & 0xfffffffc));
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}


