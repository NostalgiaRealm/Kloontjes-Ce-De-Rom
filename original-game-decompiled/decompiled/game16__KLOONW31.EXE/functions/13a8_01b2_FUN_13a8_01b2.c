
/* ==== FUN_13a8_01b2 @ 13a8:01b2 ==== 
 * signature: undefined __stdcall16far FUN_13a8_01b2(long * param_1, int param_2)
 * body: 13a8:01b2-13a8:0208
 */

void __stdcall16far FUN_13a8_01b2(long *param_1,int param_2)

{
  if ((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) {
    if (**(int **)*param_1 == 0) {
      FUN_1440_076c((undefined4 *)(undefined4 *)*param_1,(int)((ulong)*param_1 >> 0x10));
    }
    else if (**(int **)*param_1 == 1) {
      FUN_13c0_16da((undefined4 *)(undefined4 *)*param_1,(int)((ulong)*param_1 >> 0x10));
    }
    FUN_1130_0d46();
  }
  FUN_15d0_964e(param_1,param_2);
  return;
}


