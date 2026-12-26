
/* ==== thunk_FUN_10001f70 @ 1000100f ==== 
 * signature: undefined * __stdcall thunk_FUN_10001f70(void)
 * body: 1000100f-10001013
 * thunk to: FUN_10001f70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10001f70(void)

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


