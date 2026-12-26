
/* ==== thunk_FUN_10005ee0 @ 100014f1 ==== 
 * signature: undefined __stdcall thunk_FUN_10005ee0(int * param_1, int param_2, undefined4 * param_3)
 * body: 100014f1-100014f5
 * thunk to: FUN_10005ee0
 */

void thunk_FUN_10005ee0(int *param_1,int param_2,undefined4 *param_3)

{
  *param_3 = 0;
  if (param_1 != (int *)0x0) {
    while (*(int *)(*param_1 + 0x1000) != param_2) {
      param_1 = *(int **)(*param_1 + 0x1020);
      if (param_1 == (int *)0x0) {
        return;
      }
    }
    *param_3 = param_1;
  }
  return;
}


