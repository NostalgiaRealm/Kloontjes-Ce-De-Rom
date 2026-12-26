
/* ==== thunk_FUN_1000e580 @ 1000164a ==== 
 * signature: undefined __stdcall thunk_FUN_1000e580(undefined4 * param_1, int param_2)
 * body: 1000164a-1000164e
 * thunk to: FUN_1000e580
 */

void thunk_FUN_1000e580(undefined4 *param_1,int param_2)

{
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}


