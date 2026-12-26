
/* ==== thunk_FUN_1000e550 @ 1000103c ==== 
 * signature: undefined __stdcall thunk_FUN_1000e550(undefined2 * param_1, int param_2)
 * body: 1000103c-10001040
 * thunk to: FUN_1000e550
 */

void thunk_FUN_1000e550(undefined2 *param_1,int param_2)

{
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}


