
/* ==== FUN_1450_33f4 @ 1450:33f4 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_33f4(undefined4 * param_1)
 * body: 1450:33f4-1450:344e;1450:3450-1450:3463
 */

undefined4 __stdcall16far FUN_1450_33f4(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000018;
  int in_stack_0000001a;
  undefined4 local_e;
  
  if (in_stack_0000001a == 0 && in_stack_00000018 == (undefined4 *)0x0) {
    uVar2 = 0x800407d3;
  }
  else {
    FUN_1450_3630();
    FUN_1450_3602();
    puVar1 = (undefined2 *)((int)*in_stack_00000018 + 0x14);
    uVar2 = (*(code *)*puVar1)();
    *param_1 = local_e;
  }
  return uVar2;
}


