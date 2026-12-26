
/* ==== FUN_15d8_4c20 @ 15d8:4c20 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_4c20(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 15d8:4c20-15d8:4c42
 */

undefined4 __stdcall16far FUN_15d8_4c20(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_15d8_4ba8(param_1,param_2,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10));
  uVar1 = FUN_15d8_4b02(uVar1);
  return uVar1;
}


