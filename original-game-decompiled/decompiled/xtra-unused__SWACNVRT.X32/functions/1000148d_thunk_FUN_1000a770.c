
/* ==== thunk_FUN_1000a770 @ 1000148d ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000a770(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5, short param_6)
 * body: 1000148d-10001491
 * thunk to: FUN_1000a770
 */

undefined4
thunk_FUN_1000a770(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  short param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (0 < param_6) {
    while( true ) {
      param_6 = param_6 + -1;
      fVar1 = *param_3;
      param_3 = param_3 + 1;
      fVar3 = *param_4 - *param_5 * fVar1;
      fVar1 = *param_5;
      fVar2 = *param_2;
      param_2 = param_2 + 1;
      param_5 = param_5 + 1;
      fVar1 = param_4[1] - fVar1 * fVar2;
      param_4 = param_4 + 2;
      fVar1 = fVar3 * fVar3 + fVar1 * fVar1;
      if (param_6 < 1) break;
      *param_1 = fVar1;
      param_1 = param_1 + 1;
    }
    *param_1 = fVar1;
  }
  return 1;
}


