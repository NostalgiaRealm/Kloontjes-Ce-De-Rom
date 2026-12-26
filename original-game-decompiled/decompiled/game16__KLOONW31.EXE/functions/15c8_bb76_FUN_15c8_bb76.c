
/* ==== FUN_15c8_bb76 @ 15c8:bb76 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_bb76(void)
 * body: 15c8:bb76-15c8:bba7
 */

undefined4 __stdcall16far FUN_15c8_bb76(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int in_stack_0000000c;
  undefined4 *in_stack_0000000e;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = CONCAT22(local_4,local_6);
  if ((in_stack_0000000c == 0) || (in_stack_0000000c == 1)) {
    puVar1 = (undefined2 *)((int)*in_stack_0000000e + 0x10);
    uVar2 = (*(code *)*puVar1)();
  }
  return uVar2;
}


