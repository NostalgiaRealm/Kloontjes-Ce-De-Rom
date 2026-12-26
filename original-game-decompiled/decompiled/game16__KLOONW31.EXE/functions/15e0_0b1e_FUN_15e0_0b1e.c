
/* ==== FUN_15e0_0b1e @ 15e0:0b1e ==== 
 * signature: undefined2 __cdecl16far FUN_15e0_0b1e(int param_1, undefined2 param_2)
 * body: 15e0:0b1e-15e0:0b58
 */

undefined2 __cdecl16far FUN_15e0_0b1e(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 4);
  (*(code *)*puVar1)();
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return *(undefined2 *)(param_1 + 8);
}


