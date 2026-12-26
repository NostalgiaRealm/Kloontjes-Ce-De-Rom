
/* ==== FUN_10005ee0 @ 10005ee0 ==== 
 * signature: undefined __stdcall FUN_10005ee0(int * param_1, int param_2, undefined4 * param_3)
 * body: 10005ee0-10005f14
 */

void FUN_10005ee0(int *param_1,int param_2,undefined4 *param_3)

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


