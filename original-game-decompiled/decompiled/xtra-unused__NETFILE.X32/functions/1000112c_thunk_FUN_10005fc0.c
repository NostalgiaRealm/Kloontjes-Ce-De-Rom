
/* ==== thunk_FUN_10005fc0 @ 1000112c ==== 
 * signature: undefined __stdcall thunk_FUN_10005fc0(int * param_1, undefined4 * param_2)
 * body: 1000112c-10001130
 * thunk to: FUN_10005fc0
 */

void thunk_FUN_10005fc0(int *param_1,undefined4 *param_2)

{
  *param_2 = 0;
  if (param_1 != (int *)0x0) {
    while (*(char *)(*param_1 + 0x101c) == '\0') {
      param_1 = *(int **)(*param_1 + 0x1020);
      if (param_1 == (int *)0x0) {
        return;
      }
    }
    *param_2 = param_1;
  }
  return;
}


