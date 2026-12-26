
/* ==== FUN_1600_4014 @ 1600:4014 ==== 
 * signature: undefined __cdecl16far FUN_1600_4014(int param_1, undefined2 param_2)
 * body: 1600:4014-1600:405f
 */

void __cdecl16far FUN_1600_4014(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x18) + 8);
    (*(code *)*puVar1)();
  }
  if (*(long *)(param_1 + 0x1c) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x1c) + 8);
    (*(code *)*puVar1)();
  }
  return;
}


