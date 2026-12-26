
/* ==== FUN_10011850 @ 10011850 ==== 
 * signature: longlong __stdcall FUN_10011850(undefined4 param_1, int param_2)
 * body: 10011850-10011896
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_10011850(undefined4 param_1,int param_2)

{
  longlong lVar1;
  
  if ((DAT_1002b00c & 0x7fffffff) == 0 && _DAT_1002b008 == 0) {
    FUN_100117d0();
  }
  if (param_2 == 1) {
    lVar1 = __ftol();
    return lVar1;
  }
  lVar1 = __ftol();
  return lVar1;
}


