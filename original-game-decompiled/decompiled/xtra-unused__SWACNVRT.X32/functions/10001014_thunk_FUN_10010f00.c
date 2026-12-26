
/* ==== thunk_FUN_10010f00 @ 10001014 ==== 
 * signature: undefined4 __fastcall thunk_FUN_10010f00(undefined4 param_1)
 * body: 10001014-10001018
 * thunk to: FUN_10010f00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall thunk_FUN_10010f00(undefined4 param_1)

{
  if (3 < DAT_10085910) {
    thunk_FUN_1001e8c0(1,0);
    return 0;
  }
  thunk_FUN_10011a30(param_1);
  _DAT_10085928 = 0;
  return 1;
}


