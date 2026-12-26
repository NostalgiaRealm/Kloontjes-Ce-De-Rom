
/* ==== FUN_15d0_fba8 @ 15d0:fba8 ==== 
 * signature: undefined __stdcall16far FUN_15d0_fba8(int param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 15d0:fba8-15d0:fbd3
 */

void __stdcall16far FUN_15d0_fba8(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  
  param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + param_1 + -1);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *param_3 = *param_2;
    param_2._2_2_ = (undefined2)((ulong)param_2 >> 0x10);
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + -1);
    uVar1 = (ulong)param_3 >> 0x10;
    param_3 = (undefined1 *)CONCAT22((int)uVar1,(undefined1 *)param_3 + 1);
  }
  return;
}


