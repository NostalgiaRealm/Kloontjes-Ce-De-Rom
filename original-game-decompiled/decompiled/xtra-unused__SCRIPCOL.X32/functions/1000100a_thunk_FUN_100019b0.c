
/* ==== thunk_FUN_100019b0 @ 1000100a ==== 
 * signature: undefined * __stdcall thunk_FUN_100019b0(void)
 * body: 1000100a-1000100e
 * thunk to: FUN_100019b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100019b0(void)

{
  if (DAT_10011a48 == '\0') {
    DAT_10011a48 = '\x01';
    _DAT_10015880 = thunk_FUN_100018b0;
    _DAT_10015884 = thunk_FUN_100018d0;
    _DAT_10015888 = thunk_FUN_100018f0;
    _DAT_1001588c = thunk_FUN_10001a40;
  }
  return &DAT_10015880;
}


