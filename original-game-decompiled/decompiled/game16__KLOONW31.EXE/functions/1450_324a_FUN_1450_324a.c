
/* ==== FUN_1450_324a @ 1450:324a ==== 
 * signature: undefined2 __stdcall16far FUN_1450_324a(void)
 * body: 1450:324a-1450:3286
 */

undefined2 __stdcall16far FUN_1450_324a(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *in_stack_0000000c;
  int in_stack_0000000e;
  
  if (in_stack_0000000e != 0 || in_stack_0000000c != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*in_stack_0000000c + 0x10);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


