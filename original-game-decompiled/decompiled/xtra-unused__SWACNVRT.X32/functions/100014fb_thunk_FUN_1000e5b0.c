
/* ==== thunk_FUN_1000e5b0 @ 100014fb ==== 
 * signature: undefined __thiscall thunk_FUN_1000e5b0(void * this, undefined4 param_1, float * param_2, int param_3)
 * body: 100014fb-100014ff
 * thunk to: FUN_1000e5b0
 */

void __thiscall thunk_FUN_1000e5b0(void *this,undefined4 param_1,float *param_2,int param_3)

{
  void *extraout_ECX;
  float10 fVar1;
  
  for (; 0 < param_3; param_3 = param_3 + -1) {
    fVar1 = (float10)FUN_10024e02(this);
    *param_2 = (float)fVar1;
    param_2 = param_2 + 1;
    this = extraout_ECX;
  }
  return;
}


