
/* ==== FUN_100058b0 @ 100058b0 ==== 
 * signature: undefined __stdcall FUN_100058b0(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 100058b0-100058e3
 */

void FUN_100058b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (0 < param_3) {
    do {
      if ((2 < *(byte *)(param_1 + 3)) && (*(int *)(param_2 + 0x5c) == -1)) {
        *(undefined4 *)(param_2 + 0x5c) = param_4;
      }
      param_1 = param_1 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


