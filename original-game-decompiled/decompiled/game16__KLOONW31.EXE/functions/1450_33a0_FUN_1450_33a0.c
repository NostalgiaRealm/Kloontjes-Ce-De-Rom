
/* ==== FUN_1450_33a0 @ 1450:33a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1450_33a0(void)
 * body: 1450:33a0-1450:33f2
 */

undefined2 __stdcall16far FUN_1450_33a0(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *in_stack_00000014;
  int in_stack_00000016;
  
  if (in_stack_00000016 != 0 || in_stack_00000014 != (undefined4 *)0x0) {
    FUN_1450_3630();
    FUN_1450_3602();
    puVar1 = (undefined2 *)((int)*in_stack_00000014 + 0x10);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


