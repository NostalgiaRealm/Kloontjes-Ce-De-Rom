
/* ==== thunk_FUN_10001cc0 @ 10001104 ==== 
 * signature: undefined * __stdcall thunk_FUN_10001cc0(void)
 * body: 10001104-10001108
 * thunk to: FUN_10001cc0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10001cc0(void)

{
  if (DAT_1000aa58 == '\0') {
    DAT_1000aa58 = '\x01';
    _DAT_1000c4f0 = thunk_FUN_10001bc0;
    _DAT_1000c4f4 = thunk_FUN_10001be0;
    _DAT_1000c4f8 = thunk_FUN_10001c00;
    _DAT_1000c4fc = thunk_FUN_10001d90;
  }
  return &DAT_1000c4f0;
}


