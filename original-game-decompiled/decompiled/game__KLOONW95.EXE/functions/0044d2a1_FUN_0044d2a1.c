
/* ==== FUN_0044d2a1 @ 0044d2a1 ==== 
 * signature: undefined4 __stdcall FUN_0044d2a1(void)
 * body: 0044d2a1-0044d319
 */

undefined4 FUN_0044d2a1(void)

{
  int iVar1;
  undefined4 *in_stack_00000020;
  int *in_stack_00000024;
  int in_stack_00000028;
  
  iVar1 = FUN_00504780((int *)&DAT_00523c88,in_stack_00000024);
  if ((((iVar1 == 0) && (iVar1 = FUN_00504780((int *)&DAT_00523c68,in_stack_00000024), iVar1 == 0))
      && (iVar1 = FUN_00504780((int *)&DAT_005239c8,in_stack_00000024), iVar1 == 0)) &&
     ((iVar1 = FUN_00504780((int *)&DAT_00523728,in_stack_00000024), iVar1 == 0 &&
      (iVar1 = FUN_00504780((int *)&DAT_005241d8,in_stack_00000024), iVar1 == 0)))) {
    return 0;
  }
  *(undefined4 *)(in_stack_00000028 + 0x122) = 1;
  *(undefined4 *)(in_stack_00000028 + 4) = *in_stack_00000020;
  *(undefined4 *)(in_stack_00000028 + 8) = in_stack_00000020[1];
  *(undefined4 *)(in_stack_00000028 + 0xc) = in_stack_00000020[2];
  *(undefined4 *)(in_stack_00000028 + 0x10) = in_stack_00000020[3];
  return 0xffffffff;
}


