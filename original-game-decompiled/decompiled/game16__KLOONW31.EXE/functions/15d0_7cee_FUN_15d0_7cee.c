
/* ==== FUN_15d0_7cee @ 15d0:7cee ==== 
 * signature: undefined __stdcall16far FUN_15d0_7cee(undefined4 * param_1, undefined2 param_2)
 * body: 15d0:7cee-15d0:7d17
 */

void __stdcall16far FUN_15d0_7cee(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_14a8_00bc(param_1[3]);
  *(undefined2 *)(param_1 + 5) = uVar1;
  FUN_10a0_0cfa((undefined4 *)CONCAT22(param_2,param_1));
  return;
}


