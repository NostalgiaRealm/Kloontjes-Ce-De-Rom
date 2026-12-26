
/* ==== thunk_FUN_100141d0 @ 10001078 ==== 
 * signature: undefined __stdcall thunk_FUN_100141d0(float * param_1, float * param_2, float * param_3, int param_4)
 * body: 10001078-1000107c
 * thunk to: FUN_100141d0
 */

void thunk_FUN_100141d0(float *param_1,float *param_2,float *param_3,int param_4)

{
  float10 fVar1;
  
  if (0 < param_4) {
    while( true ) {
      fVar1 = (float10)fsin((float10)*param_1);
      param_4 = param_4 + -1;
      *param_2 = (float)fVar1;
      fVar1 = (float10)fcos((float10)*param_1);
      if (param_4 == 0) break;
      *param_3 = (float)fVar1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
    }
    *param_3 = (float)fVar1;
  }
  return;
}


