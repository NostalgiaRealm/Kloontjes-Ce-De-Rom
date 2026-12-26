
/* ==== FUN_15f0_5b40 @ 15f0:5b40 ==== 
 * signature: undefined __stdcall16far FUN_15f0_5b40(int * param_1, undefined2 param_2)
 * body: 15f0:5b40-15f0:5b77
 */

void __stdcall16far FUN_15f0_5b40(int *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)param_1;
  *puVar1 = 0xb550;
  ((undefined2 *)puVar1)[1] = (uint *)&UINT_1628_1620;
  FUN_15f0_57c6(*(long *)((int)*(undefined4 *)param_1 + 8) + -1,0,(int *)CONCAT22(param_2,param_1));
  return;
}


