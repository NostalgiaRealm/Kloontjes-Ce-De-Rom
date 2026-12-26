
/* ==== thunk_FUN_1000cda0 @ 10001041 ==== 
 * signature: bool __stdcall thunk_FUN_1000cda0(float * param_1, float * param_2, int param_3)
 * body: 10001041-10001045
 * thunk to: FUN_1000cda0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool thunk_FUN_1000cda0(float *param_1,float *param_2,int param_3)

{
  float10 fVar1;
  float10 fVar2;
  float afStack_900 [576];
  
  fVar1 = thunk_FUN_10014a70(param_1,param_1,param_3,4,4);
  fVar2 = thunk_FUN_10014a70(param_2,param_2,param_3,4,4);
  _DAT_10056ad8 = (float)(fVar2 + (float10)(float)fVar1);
  thunk_FUN_100147c0(param_1,param_2,afStack_900,4,4,4,param_3);
  fVar1 = thunk_FUN_10014a70(afStack_900,afStack_900,param_3,4,4);
  _DAT_10056ac8 = (float)fVar1;
  return _DAT_10056ac8 < _DAT_10056ad8 * _DAT_100851b8;
}


