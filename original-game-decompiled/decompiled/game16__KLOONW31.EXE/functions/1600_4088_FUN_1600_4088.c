
/* ==== FUN_1600_4088 @ 1600:4088 ==== 
 * signature: undefined2 __cdecl16far FUN_1600_4088(int param_1, undefined2 param_2)
 * body: 1600:4088-1600:40c2
 */

undefined2 __cdecl16far FUN_1600_4088(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 4);
  (*(code *)*puVar1)();
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return *(undefined2 *)(param_1 + 8);
}


