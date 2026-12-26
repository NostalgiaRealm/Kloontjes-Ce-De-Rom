
/* ==== FUN_100019b0 @ 100019b0 ==== 
 * signature: undefined * __stdcall FUN_100019b0(void)
 * body: 100019b0-100019ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100019b0(void)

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


