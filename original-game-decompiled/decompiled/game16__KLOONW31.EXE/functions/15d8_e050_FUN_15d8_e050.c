
/* ==== FUN_15d8_e050 @ 15d8:e050 ==== 
 * signature: undefined2 __cdecl16far FUN_15d8_e050(int param_1, undefined2 param_2)
 * body: 15d8:e050-15d8:e08a
 */

undefined2 __cdecl16far FUN_15d8_e050(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 4);
  (*(code *)*puVar1)();
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return *(undefined2 *)(param_1 + 8);
}


