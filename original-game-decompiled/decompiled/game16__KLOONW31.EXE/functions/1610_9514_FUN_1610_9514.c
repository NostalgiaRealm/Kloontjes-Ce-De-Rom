
/* ==== FUN_1610_9514 @ 1610:9514 ==== 
 * signature: undefined __cdecl16far FUN_1610_9514(int param_1, undefined2 param_2)
 * body: 1610:9514-1610:9577
 */

void __cdecl16far FUN_1610_9514(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x18) + 8);
    (*(code *)*puVar1)();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x20) + 8);
    (*(code *)*puVar1)();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}


