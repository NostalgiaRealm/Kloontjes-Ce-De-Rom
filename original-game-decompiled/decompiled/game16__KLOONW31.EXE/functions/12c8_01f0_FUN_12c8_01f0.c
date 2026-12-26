
/* ==== FUN_12c8_01f0 @ 12c8:01f0 ==== 
 * signature: undefined __stdcall16far FUN_12c8_01f0(long * param_1, int param_2, undefined4 * param_3)
 * body: 12c8:01f0-12c8:022f
 */

void __stdcall16far FUN_12c8_01f0(long *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0 || param_1 != (long *)0x0) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_2,param_1));
    FUN_15c0_3aee(*param_1,param_3);
    FUN_1058_0774((long *)CONCAT22(param_2,param_1));
  }
  return;
}


