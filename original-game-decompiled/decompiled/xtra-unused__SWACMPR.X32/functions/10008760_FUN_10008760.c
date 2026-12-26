
/* ==== FUN_10008760 @ 10008760 ==== 
 * signature: undefined __stdcall FUN_10008760(float * param_1, float * param_2, int param_3)
 * body: 10008760-10008787
 */

void FUN_10008760(float *param_1,float *param_2,int param_3)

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


