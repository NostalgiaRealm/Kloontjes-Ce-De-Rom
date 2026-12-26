
/* ==== FUN_100022b0 @ 100022b0 ==== 
 * signature: undefined * __stdcall FUN_100022b0(void)
 * body: 100022b0-100022ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100022b0(void)

{
  if (DAT_1000ad1c == '\0') {
    DAT_1000ad1c = '\x01';
    _DAT_1000c490 = thunk_FUN_100021b0;
    _DAT_1000c494 = thunk_FUN_100021d0;
    _DAT_1000c498 = thunk_FUN_100021f0;
    _DAT_1000c49c = thunk_FUN_10002130;
  }
  return &DAT_1000c490;
}


