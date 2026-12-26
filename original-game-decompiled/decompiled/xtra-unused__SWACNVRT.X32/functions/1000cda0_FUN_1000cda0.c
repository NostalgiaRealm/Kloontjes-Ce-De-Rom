
/* ==== FUN_1000cda0 @ 1000cda0 ==== 
 * signature: bool __stdcall FUN_1000cda0(float * param_1, float * param_2, int param_3)
 * body: 1000cda0-1000ce3c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1000cda0(float *param_1,float *param_2,int param_3)

{
  float10 fVar1;
  float10 fVar2;
  float local_900 [576];
  
  fVar1 = thunk_FUN_10014a70(param_1,param_1,param_3,4,4);
  fVar2 = thunk_FUN_10014a70(param_2,param_2,param_3,4,4);
  _DAT_10056ad8 = (float)(fVar2 + (float10)(float)fVar1);
  thunk_FUN_100147c0(param_1,param_2,local_900,4,4,4,param_3);
  fVar1 = thunk_FUN_10014a70(local_900,local_900,param_3,4,4);
  _DAT_10056ac8 = (float)fVar1;
  return _DAT_10056ac8 < _DAT_10056ad8 * _DAT_100851b8;
}


