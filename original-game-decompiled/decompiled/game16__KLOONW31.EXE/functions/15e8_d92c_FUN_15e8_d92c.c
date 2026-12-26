
/* ==== FUN_15e8_d92c @ 15e8:d92c ==== 
 * signature: undefined4 __stdcall16far FUN_15e8_d92c(undefined4 * param_1)
 * body: 15e8:d92c-15e8:d940
 */

undefined4 __stdcall16far FUN_15e8_d92c(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8));
}


