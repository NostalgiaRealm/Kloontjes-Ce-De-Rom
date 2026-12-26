
/* ==== FUN_15f0_23a8 @ 15f0:23a8 ==== 
 * signature: undefined4 __stdcall16far FUN_15f0_23a8(undefined4 * param_1)
 * body: 15f0:23a8-15f0:23bc
 */

undefined4 __stdcall16far FUN_15f0_23a8(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8));
}


