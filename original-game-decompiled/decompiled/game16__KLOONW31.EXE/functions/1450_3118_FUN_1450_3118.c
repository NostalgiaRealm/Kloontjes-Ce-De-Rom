
/* ==== FUN_1450_3118 @ 1450:3118 ==== 
 * signature: undefined2 __stdcall16far FUN_1450_3118(void)
 * body: 1450:3118-1450:3158
 */

undefined2 __stdcall16far FUN_1450_3118(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *in_stack_00000010;
  int in_stack_00000012;
  
  if (in_stack_00000012 != 0 || in_stack_00000010 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*in_stack_00000010 + 0x28);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


