
/* ==== thunk_FUN_10002c30 @ 1000156e ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002c30(int param_1, undefined4 * param_2)
 * body: 1000156e-10001572
 * thunk to: FUN_10002c30
 */

undefined4 thunk_FUN_10002c30(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  return 0;
}


