
/* ==== FUN_1450_2fa4 @ 1450:2fa4 ==== 
 * signature: undefined2 __stdcall16far FUN_1450_2fa4(void)
 * body: 1450:2fa4-1450:2fe0
 */

undefined2 __stdcall16far FUN_1450_2fa4(void)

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


