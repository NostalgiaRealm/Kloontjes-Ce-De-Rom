
/* ==== FUN_15f0_1124 @ 15f0:1124 ==== 
 * signature: undefined __stdcall16far FUN_15f0_1124(int * param_1, undefined2 param_2)
 * body: 15f0:1124-15f0:115b
 */

void __stdcall16far FUN_15f0_1124(int *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)param_1;
  *puVar1 = 0xb460;
  ((undefined2 *)puVar1)[1] = (uint *)&UINT_1628_1620;
  FUN_15f0_0dd6(*(long *)((int)*(undefined4 *)param_1 + 8) + -1,0,(int *)CONCAT22(param_2,param_1));
  return;
}


