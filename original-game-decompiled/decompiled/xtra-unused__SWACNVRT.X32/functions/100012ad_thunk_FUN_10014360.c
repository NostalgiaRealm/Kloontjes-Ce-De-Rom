
/* ==== thunk_FUN_10014360 @ 100012ad ==== 
 * signature: undefined __stdcall thunk_FUN_10014360(float * param_1, float * param_2, double param_3, int param_4)
 * body: 100012ad-100012b1
 * thunk to: FUN_10014360
 */

void thunk_FUN_10014360(float *param_1,float *param_2,double param_3,int param_4)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (0 < param_4) {
    while( true ) {
      fVar1 = *param_1;
      param_1 = param_1 + 1;
      fVar2 = (float10)1.4426950408889634 * (float10)fVar1 * (float10)param_3;
      param_4 = param_4 + -1;
      fVar3 = ROUND(fVar2);
      fVar2 = (float10)f2xm1(fVar2 - fVar3);
      fVar2 = (float10)fscale((float10)1 + fVar2,fVar3);
      if (param_4 == 0) break;
      *param_2 = (float)fVar2;
      param_2 = param_2 + 1;
    }
    *param_2 = (float)fVar2;
  }
  return;
}


