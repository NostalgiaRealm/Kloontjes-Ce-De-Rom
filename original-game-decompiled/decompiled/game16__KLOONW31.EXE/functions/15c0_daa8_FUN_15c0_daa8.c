
/* ==== FUN_15c0_daa8 @ 15c0:daa8 ==== 
 * signature: uint __stdcall16far FUN_15c0_daa8(long * param_1)
 * body: 15c0:daa8-15c0:dad1
 */

uint __stdcall16far FUN_15c0_daa8(long *param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  uint *in_stack_0000000e;
  uint local_4;
  
  local_4 = 0;
  iVar1 = FUN_1498_03f2((uint *)CONCAT22(unaff_SS,&local_4),param_1,in_stack_0000000e);
  *(int *)0x4656 = iVar1;
  return local_4;
}


