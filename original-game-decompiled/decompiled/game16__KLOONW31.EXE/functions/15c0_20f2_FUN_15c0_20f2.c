
/* ==== FUN_15c0_20f2 @ 15c0:20f2 ==== 
 * signature: undefined __stdcall16far FUN_15c0_20f2(byte param_1, undefined4 * param_2, int param_3)
 * body: 15c0:20f2-15c0:2120;15c0:2122-15c0:2145
 */

void __stdcall16far FUN_15c0_20f2(byte param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_15c0_2146(param_2,param_3);
    if (*(int *)*param_2 == 0) {
      FUN_1440_142e(param_1 & (byte)uVar1,param_2,param_3);
      return;
    }
    if (*(int *)*param_2 != 1) {
      return;
    }
    FUN_13c0_0830();
  }
  return;
}


