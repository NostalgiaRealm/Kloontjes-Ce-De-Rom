
/* ==== FUN_10005870 @ 10005870 ==== 
 * signature: undefined __stdcall FUN_10005870(int param_1, int param_2, int param_3, undefined4 param_4, int param_5)
 * body: 10005870-100058a8
 */

void FUN_10005870(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  if (0 < param_5) {
    do {
      if ((2 < *(byte *)(param_1 + 3)) && (*(int *)(param_2 + 0x5c) == -1)) {
        *(undefined4 *)(param_2 + 0x5c) = param_4;
      }
      param_1 = param_1 + param_3;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}


