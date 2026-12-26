
/* ==== thunk_FUN_10004a10 @ 100010f0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004a10(int param_1, int param_2)
 * body: 100010f0-100010f4
 * thunk to: FUN_10004a10
 */

undefined4 thunk_FUN_10004a10(int param_1,int param_2)

{
  FUN_10004a40(param_1,param_2);
  thunk_FUN_10004900(*(int *)(param_1 + 4),param_2);
  return 0;
}


