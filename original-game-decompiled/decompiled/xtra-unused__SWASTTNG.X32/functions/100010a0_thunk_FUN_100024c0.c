
/* ==== thunk_FUN_100024c0 @ 100010a0 ==== 
 * signature: undefined * __stdcall thunk_FUN_100024c0(void)
 * body: 100010a0-100010a4
 * thunk to: FUN_100024c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100024c0(void)

{
  if (DAT_10007108 == '\0') {
    DAT_10007108 = '\x01';
    _DAT_10005190 = thunk_FUN_100023c0;
    _DAT_10005194 = thunk_FUN_100023e0;
    _DAT_10005198 = thunk_FUN_10002400;
    _DAT_1000519c = thunk_FUN_10001ae0;
    _DAT_100051a0 = thunk_FUN_10001bb0;
  }
  return &DAT_10005190;
}


