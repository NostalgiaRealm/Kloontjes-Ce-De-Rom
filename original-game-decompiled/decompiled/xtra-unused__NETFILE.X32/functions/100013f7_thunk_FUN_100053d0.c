
/* ==== thunk_FUN_100053d0 @ 100013f7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100053d0(int param_1, undefined4 param_2)
 * body: 100013f7-100013fb
 * thunk to: FUN_100053d0
 */

undefined4 thunk_FUN_100053d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = param_2;
  return 0;
}


