
/* ==== FUN_1458_037a @ 1458:037a ==== 
 * signature: undefined __cdecl16far FUN_1458_037a(int param_1, undefined2 param_2)
 * body: 1458:037a-1458:0401
 */

void __cdecl16far FUN_1458_037a(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  if (*(long *)(param_1 + 0x1c) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x1c) + 8);
    (*(code *)*puVar1)();
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x20) + 8);
    (*(code *)*puVar1)();
  }
  if (*(long *)(param_1 + 0x24) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x24) + 8);
    (*(code *)*puVar1)();
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x28) + 8);
    (*(code *)*puVar1)();
  }
  return;
}


