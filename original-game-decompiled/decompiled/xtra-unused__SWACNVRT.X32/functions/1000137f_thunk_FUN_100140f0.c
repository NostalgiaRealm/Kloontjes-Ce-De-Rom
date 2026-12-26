
/* ==== thunk_FUN_100140f0 @ 1000137f ==== 
 * signature: undefined __stdcall thunk_FUN_100140f0(float * param_1, float * param_2, int param_3)
 * body: 1000137f-10001383
 * thunk to: FUN_100140f0
 */

void thunk_FUN_100140f0(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  
  if (0 < param_3) {
    while( true ) {
      fVar1 = *param_1;
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      *param_2 = SQRT(fVar1);
      param_2 = param_2 + 1;
    }
    *param_2 = SQRT(fVar1);
  }
  return;
}


