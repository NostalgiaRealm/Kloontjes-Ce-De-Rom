
/* ==== thunk_FUN_100098d0 @ 10001569 ==== 
 * signature: undefined * __stdcall thunk_FUN_100098d0(void)
 * body: 10001569-1000156d
 * thunk to: FUN_100098d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100098d0(void)

{
  if (DAT_1001acb0 == '\0') {
    DAT_1001acb0 = '\x01';
    _DAT_1001cd58 = thunk_FUN_100097d0;
    _DAT_1001cd5c = thunk_FUN_100097f0;
    _DAT_1001cd60 = thunk_FUN_10009810;
    _DAT_1001cd64 = thunk_FUN_1000a050;
  }
  return &DAT_1001cd58;
}


