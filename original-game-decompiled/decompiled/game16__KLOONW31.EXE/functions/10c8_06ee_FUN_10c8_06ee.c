
/* ==== FUN_10c8_06ee @ 10c8:06ee ==== 
 * signature: undefined4 __stdcall16far FUN_10c8_06ee(undefined4 * param_1)
 * body: 10c8:06ee-10c8:0702
 */

undefined4 __stdcall16far FUN_10c8_06ee(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8));
}


