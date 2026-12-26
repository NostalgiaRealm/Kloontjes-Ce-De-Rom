
/* ==== FUN_1000eb70 @ 1000eb70 ==== 
 * signature: longlong __stdcall FUN_1000eb70(float param_1)
 * body: 1000eb70-1000ebf4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1000eb70(float param_1)

{
  float10 fVar1;
  longlong lVar2;
  
  _DAT_100433c0 = param_1;
  if (ABS(param_1) != 0.0) {
    fVar1 = (float10)log2((float10)param_1);
    if ((float10)0.0 <=
        (float10)0.6931471805599453 * fVar1 * (float10)-7.694373551408 + (float10)69.33239402142) {
      __ftol();
    }
    else {
      __ftol();
    }
  }
  lVar2 = __ftol();
  return lVar2;
}


