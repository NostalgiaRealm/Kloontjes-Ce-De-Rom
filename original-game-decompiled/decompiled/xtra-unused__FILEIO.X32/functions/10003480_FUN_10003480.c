
/* ==== FUN_10003480 @ 10003480 ==== 
 * signature: undefined * __stdcall FUN_10003480(void)
 * body: 10003480-100034bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10003480(void)

{
  if (DAT_10012a58 == '\0') {
    DAT_10012a58 = '\x01';
    _DAT_10014ff0 = thunk_FUN_10003380;
    _DAT_10014ff4 = thunk_FUN_100033a0;
    _DAT_10014ff8 = thunk_FUN_100033c0;
    _DAT_10014ffc = thunk_FUN_10003570;
  }
  return &DAT_10014ff0;
}


