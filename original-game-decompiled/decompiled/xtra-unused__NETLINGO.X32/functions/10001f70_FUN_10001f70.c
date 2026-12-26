
/* ==== FUN_10001f70 @ 10001f70 ==== 
 * signature: undefined * __stdcall FUN_10001f70(void)
 * body: 10001f70-10001fad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10001f70(void)

{
  if (DAT_10015a7c == '\0') {
    DAT_10015a7c = '\x01';
    _DAT_10017d10 = thunk_FUN_10001e70;
    _DAT_10017d14 = thunk_FUN_10001e90;
    _DAT_10017d18 = thunk_FUN_10001eb0;
    _DAT_10017d1c = thunk_FUN_10004780;
  }
  return &DAT_10017d10;
}


