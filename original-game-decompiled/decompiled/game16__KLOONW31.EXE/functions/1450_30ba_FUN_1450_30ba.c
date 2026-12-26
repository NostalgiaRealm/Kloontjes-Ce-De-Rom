
/* ==== FUN_1450_30ba @ 1450:30ba ==== 
 * signature: undefined4 __stdcall16far FUN_1450_30ba(undefined1 * param_1)
 * body: 1450:30ba-1450:3116
 */

undefined4 __stdcall16far FUN_1450_30ba(undefined1 *param_1)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000010;
  int in_stack_00000012;
  
  if (in_stack_00000012 == 0 && in_stack_00000010 == (undefined4 *)0x0) {
    uVar3 = 0x800407d3;
  }
  else {
    FUN_1450_365e();
    puVar1 = (undefined2 *)((int)*in_stack_00000010 + 0x24);
    uVar3 = (*(code *)*puVar1)();
    uVar2 = FUN_1450_36a8();
    *param_1 = uVar2;
  }
  return uVar3;
}


