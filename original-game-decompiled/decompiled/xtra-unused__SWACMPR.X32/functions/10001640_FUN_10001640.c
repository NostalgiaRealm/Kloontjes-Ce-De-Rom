
/* ==== FUN_10001640 @ 10001640 ==== 
 * signature: undefined4 __stdcall FUN_10001640(int param_1)
 * body: 10001640-10001679
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001640(int param_1)

{
  _DAT_10034aa4 = FUN_10001600(param_1,1);
  DAT_10034a9c = DAT_10034a9c - _DAT_10034aa4;
  if (DAT_10034a9c < 0) {
    DAT_10034a9c = DAT_10034a9c + DAT_10034a88;
    return 1;
  }
  return 0;
}


