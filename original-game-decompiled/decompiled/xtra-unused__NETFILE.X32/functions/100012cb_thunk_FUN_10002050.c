
/* ==== thunk_FUN_10002050 @ 100012cb ==== 
 * signature: undefined * __stdcall thunk_FUN_10002050(void)
 * body: 100012cb-100012cf
 * thunk to: FUN_10002050
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10002050(void)

{
  if (DAT_1001aa34 == '\0') {
    DAT_1001aa34 = '\x01';
    _DAT_1001c9b8 = thunk_FUN_10001f50;
    _DAT_1001c9bc = thunk_FUN_10001f70;
    _DAT_1001c9c0 = thunk_FUN_10001f90;
    _DAT_1001c9c4 = thunk_FUN_100020e0;
  }
  return &DAT_1001c9b8;
}


