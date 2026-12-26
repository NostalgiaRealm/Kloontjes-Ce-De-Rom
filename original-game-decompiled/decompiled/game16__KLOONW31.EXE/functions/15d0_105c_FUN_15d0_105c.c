
/* ==== FUN_15d0_105c @ 15d0:105c ==== 
 * signature: undefined __stdcall16far FUN_15d0_105c(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4)
 * body: 15d0:105c-15d0:108d
 */

void __stdcall16far
FUN_15d0_105c(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  
  *(undefined4 *)(param_3 + 0x78) = param_1;
  uVar1 = FUN_15d0_0d96(param_2,CONCAT22(param_4,param_3));
  *(uint *)(param_3 + 0x80) = uVar1;
  return;
}


