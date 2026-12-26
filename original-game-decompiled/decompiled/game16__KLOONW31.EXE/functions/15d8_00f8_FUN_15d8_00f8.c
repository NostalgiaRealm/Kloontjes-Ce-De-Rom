
/* ==== FUN_15d8_00f8 @ 15d8:00f8 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_00f8(void)
 * body: 15d8:00f8-15d8:016e;15d8:0170-15d8:0183
 */

undefined4 __stdcall16far FUN_15d8_00f8(void)

{
  int iVar1;
  int *in_stack_0000000a;
  undefined2 in_stack_0000000c;
  
  (*DAT_1628_25d2)();
  iVar1 = (*DAT_1628_25f2)();
  if (((iVar1 == 0) && (iVar1 = (*DAT_1628_25de)(), iVar1 == 0)) &&
     (iVar1 = (*DAT_1628_25e6)(), iVar1 == 0)) {
    in_stack_0000000a[1] = 1;
    return 0;
  }
  FUN_15d0_fd34(1,in_stack_0000000a,in_stack_0000000c);
  return 0;
}


