
/* ==== FUN_1510_07ea @ 1510:07ea ==== 
 * signature: undefined4 __stdcall16far FUN_1510_07ea(undefined4 * param_1)
 * body: 1510:07ea-1510:07fe
 */

undefined4 __stdcall16far FUN_1510_07ea(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 0x2e),*(undefined2 *)(iVar1 + 0x2c));
}


