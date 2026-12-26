
/* ==== thunk_FUN_10001e00 @ 100010c3 ==== 
 * signature: undefined * __stdcall thunk_FUN_10001e00(void)
 * body: 100010c3-100010c7
 * thunk to: FUN_10001e00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10001e00(void)

{
  if (DAT_10015a78 == '\0') {
    DAT_10015a78 = '\x01';
    _DAT_10017d30 = thunk_FUN_10001d00;
    _DAT_10017d34 = thunk_FUN_10001d20;
    _DAT_10017d38 = thunk_FUN_10001d40;
    _DAT_10017d3c = thunk_FUN_10002c30;
  }
  return &DAT_10017d30;
}


