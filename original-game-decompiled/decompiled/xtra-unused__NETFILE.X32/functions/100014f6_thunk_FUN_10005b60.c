
/* ==== thunk_FUN_10005b60 @ 100014f6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005b60(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100014f6-100014fa
 * thunk to: FUN_10005b60
 */

undefined4 thunk_FUN_10005b60(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 2;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}


