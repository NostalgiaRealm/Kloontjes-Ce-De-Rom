
/* ==== thunk_FUN_10004220 @ 100013a7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004220(int param_1, undefined4 param_2)
 * body: 100013a7-100013ab
 * thunk to: FUN_10004220
 */

undefined4 thunk_FUN_10004220(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}


