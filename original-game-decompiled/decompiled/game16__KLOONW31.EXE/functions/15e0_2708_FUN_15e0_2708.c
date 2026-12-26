
/* ==== FUN_15e0_2708 @ 15e0:2708 ==== 
 * signature: undefined2 __cdecl16far FUN_15e0_2708(int param_1, undefined2 param_2)
 * body: 15e0:2708-15e0:2742
 */

undefined2 __cdecl16far FUN_15e0_2708(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 4);
  (*(code *)*puVar1)();
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return *(undefined2 *)(param_1 + 8);
}


