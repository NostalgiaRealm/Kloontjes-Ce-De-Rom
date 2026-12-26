
/* ==== FUN_1450_315a @ 1450:315a ==== 
 * signature: undefined2 __stdcall16far FUN_1450_315a(void)
 * body: 1450:315a-1450:3196;1450:3198-1450:31a2
 */

undefined2 __stdcall16far FUN_1450_315a(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *in_stack_00000010;
  int in_stack_00000012;
  
  if (in_stack_00000012 != 0 || in_stack_00000010 != (undefined4 *)0x0) {
    FUN_1450_3602();
    puVar1 = (undefined2 *)((int)*in_stack_00000010 + 0x2c);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


