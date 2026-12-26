
/* ==== FUN_100058f0 @ 100058f0 ==== 
 * signature: undefined __stdcall FUN_100058f0(undefined1 * param_1, undefined4 param_2, int param_3)
 * body: 100058f0-1000591a
 */

void FUN_100058f0(undefined1 *param_1,undefined4 param_2,int param_3)

{
  if (0 < param_3) {
    do {
      if (param_1[3] == '\0') {
        *param_1 = 0xff;
        param_1[1] = 0xff;
        param_1[2] = 0xff;
      }
      param_1 = param_1 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


