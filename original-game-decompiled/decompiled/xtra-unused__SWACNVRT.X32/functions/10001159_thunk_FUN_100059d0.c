
/* ==== thunk_FUN_100059d0 @ 10001159 ==== 
 * signature: undefined * __stdcall thunk_FUN_100059d0(void)
 * body: 10001159-1000115d
 * thunk to: FUN_100059d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100059d0(void)

{
  if (DAT_1007fe44 == '\0') {
    DAT_1007fe44 = '\x01';
    _DAT_100754e0 = thunk_FUN_100058d0;
    _DAT_100754e4 = thunk_FUN_100058f0;
    _DAT_100754e8 = thunk_FUN_10005910;
    _DAT_100754ec = thunk_FUN_100021d0;
    _DAT_100754f0 = thunk_FUN_10002450;
  }
  return &DAT_100754e0;
}


