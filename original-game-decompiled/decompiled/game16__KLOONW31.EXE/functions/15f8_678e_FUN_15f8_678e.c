
/* ==== FUN_15f8_678e @ 15f8:678e ==== 
 * signature: undefined __stdcall16far FUN_15f8_678e(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:678e-15f8:67b9
 */

void __stdcall16far FUN_15f8_678e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *puVar1 = 0xb9e0;
  ((undefined2 *)puVar1)[1] = (uint *)&UINT_1628_1620;
  *(undefined4 *)((int)*param_1 + 4) = 1;
  return;
}


