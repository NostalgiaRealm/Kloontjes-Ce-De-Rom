
/* ==== FUN_12d8_10d0 @ 12d8:10d0 ==== 
 * signature: undefined __stdcall16far FUN_12d8_10d0(int param_1, int * param_2, undefined2 param_3)
 * body: 12d8:10d0-12d8:111a
 */

void __stdcall16far FUN_12d8_10d0(int param_1,int *param_2,undefined2 param_3)

{
  if (0 < param_1) {
    do {
      if (param_2[1] != 0 || (long *)*param_2 != (long *)0x0) {
        FUN_10b0_0b1e((long *)CONCAT22(param_2[1],(long *)*param_2));
        param_2[0] = 0;
        param_2[1] = 0;
      }
      param_2 = param_2 + 2;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


