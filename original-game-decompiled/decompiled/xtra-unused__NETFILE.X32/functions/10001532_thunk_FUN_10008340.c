
/* ==== thunk_FUN_10008340 @ 10001532 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008340(int param_1)
 * body: 10001532-10001536
 * thunk to: FUN_10008340
 */

undefined4 thunk_FUN_10008340(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}


