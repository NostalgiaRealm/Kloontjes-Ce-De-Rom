
/* ==== thunk_FUN_10009ba0 @ 1000159b ==== 
 * signature: undefined * __stdcall thunk_FUN_10009ba0(void)
 * body: 1000159b-1000159f
 * thunk to: FUN_10009ba0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10009ba0(void)

{
  if (DAT_1001acb8 == '\0') {
    DAT_1001acb8 = '\x01';
    _DAT_1001cd68 = thunk_FUN_10009aa0;
    _DAT_1001cd6c = thunk_FUN_10009ac0;
    _DAT_1001cd70 = thunk_FUN_10009ae0;
    _DAT_1001cd74 = thunk_FUN_1000b620;
    _DAT_1001cd78 = thunk_FUN_1000b7c0;
  }
  return &DAT_1001cd68;
}


