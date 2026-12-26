
/* ==== FUN_13b0_05b4 @ 13b0:05b4 ==== 
 * signature: undefined4 __stdcall16far FUN_13b0_05b4(undefined4 * param_1)
 * body: 13b0:05b4-13b0:05c8
 */

undefined4 __stdcall16far FUN_13b0_05b4(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8));
}


