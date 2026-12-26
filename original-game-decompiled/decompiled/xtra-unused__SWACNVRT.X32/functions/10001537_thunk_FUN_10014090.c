
/* ==== thunk_FUN_10014090 @ 10001537 ==== 
 * signature: undefined __stdcall thunk_FUN_10014090(float * param_1, float * param_2, uint param_3, float * param_4, int param_5)
 * body: 10001537-1000153b
 * thunk to: FUN_10014090
 */

void thunk_FUN_10014090(float *param_1,float *param_2,uint param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (0 < param_5) {
    while( true ) {
      fVar1 = *param_1;
      fVar2 = *param_1;
      fVar3 = *param_2;
      fVar4 = *param_2;
      param_2 = (float *)((int)param_2 + (param_3 & 0xfffffffc));
      param_1 = (float *)((int)param_1 + (param_3 & 0xfffffffc));
      param_5 = param_5 + -1;
      fVar1 = fVar3 * fVar4 + fVar1 * fVar2;
      if (param_5 == 0) break;
      *param_4 = fVar1;
      param_4 = param_4 + 1;
    }
    *param_4 = fVar1;
  }
  return;
}


