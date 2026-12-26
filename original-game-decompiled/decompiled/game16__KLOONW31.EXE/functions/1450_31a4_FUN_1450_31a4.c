
/* ==== FUN_1450_31a4 @ 1450:31a4 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_31a4(uint * param_1)
 * body: 1450:31a4-1450:31f6;1450:31f8-1450:320b
 */

undefined4 __stdcall16far FUN_1450_31a4(uint *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000010;
  int in_stack_00000012;
  long local_e;
  
  if (in_stack_00000012 == 0 && in_stack_00000010 == (undefined4 *)0x0) {
    uVar2 = 0x800407d3;
  }
  else {
    puVar1 = (undefined2 *)((int)*in_stack_00000010 + 0x30);
    uVar2 = (*(code *)*puVar1)();
    *param_1 = (uint)(local_e != 0);
    ((uint *)param_1)[1] = 0;
  }
  return uVar2;
}


