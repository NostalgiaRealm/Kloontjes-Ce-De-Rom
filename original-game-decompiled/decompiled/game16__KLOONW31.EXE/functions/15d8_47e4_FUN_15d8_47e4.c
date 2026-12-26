
/* ==== FUN_15d8_47e4 @ 15d8:47e4 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_47e4(undefined4 * param_1)
 * body: 15d8:47e4-15d8:47f8
 */

undefined4 __stdcall16far FUN_15d8_47e4(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 0x76),*(undefined2 *)(iVar1 + 0x74));
}


