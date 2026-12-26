
/* ==== FUN_10004930 @ 10004930 ==== 
 * signature: undefined4 __stdcall FUN_10004930(int param_1, int param_2)
 * body: 10004930-10004985
 */

undefined4 FUN_10004930(int param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x1dbc) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1dfc) = 0xffffffff;
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x1d78) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1db8) = 0xffffffff;
  return 0;
}


