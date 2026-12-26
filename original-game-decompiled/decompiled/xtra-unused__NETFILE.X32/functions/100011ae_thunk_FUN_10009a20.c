
/* ==== thunk_FUN_10009a20 @ 100011ae ==== 
 * signature: undefined * __stdcall thunk_FUN_10009a20(void)
 * body: 100011ae-100011b2
 * thunk to: FUN_10009a20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10009a20(void)

{
  if (DAT_1001acb4 == '\0') {
    DAT_1001acb4 = '\x01';
    _DAT_1001cce0 = thunk_FUN_10009920;
    _DAT_1001cce4 = thunk_FUN_10009940;
    _DAT_1001cce8 = thunk_FUN_10009960;
    _DAT_1001ccec = thunk_FUN_1000b4f0;
    _DAT_1001ccf0 = thunk_FUN_1000b530;
    _DAT_1001ccf4 = thunk_FUN_1000b600;
    _DAT_1001ccf8 = thunk_FUN_1000b610;
  }
  return &DAT_1001cce0;
}


