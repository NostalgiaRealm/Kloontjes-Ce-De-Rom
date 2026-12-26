
/* ==== FUN_1000a700 @ 1000a700 ==== 
 * signature: undefined4 __stdcall FUN_1000a700(float * param_1, float * param_2, float * param_3, float * param_4, short param_5)
 * body: 1000a700-1000a758
 */

undefined4 FUN_1000a700(float *param_1,float *param_2,float *param_3,float *param_4,short param_5)

{
  float fVar1;
  short sVar2;
  
  sVar2 = param_5 + -1;
  if (-1 < sVar2) {
    while( true ) {
      sVar2 = sVar2 + -1;
      *param_1 = *param_4 + *param_2;
      fVar1 = *param_3;
      param_3 = param_3 + 1;
      if (sVar2 < 0) break;
      *param_2 = fVar1 - *param_4;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      param_4 = param_4 + 1;
    }
    *param_2 = fVar1 - *param_4;
  }
  return 1;
}


