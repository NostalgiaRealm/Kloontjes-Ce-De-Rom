
/* ==== FUN_14e0_0896 @ 14e0:0896 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0896(undefined4 * param_1, undefined2 param_2, long param_3)
 * body: 14e0:0896-14e0:08cd
 */

void __stdcall16far FUN_14e0_0896(undefined4 *param_1,undefined2 param_2,long param_3)

{
  param_1[1] = param_3;
  if (param_3 != 0) {
    FUN_15f8_678e((undefined4 *)(undefined4 *)param_1[1],(int)((ulong)param_1[1] >> 0x10));
    *param_1 = 6;
  }
  return;
}


