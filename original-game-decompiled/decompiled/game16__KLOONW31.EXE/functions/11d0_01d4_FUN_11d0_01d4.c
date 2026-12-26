
/* ==== FUN_11d0_01d4 @ 11d0:01d4 ==== 
 * signature: undefined4 __stdcall16far FUN_11d0_01d4(undefined4 * param_1, undefined2 param_2)
 * body: 11d0:01d4-11d0:01fa
 */

undefined4 __stdcall16far FUN_11d0_01d4(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(uint *)(iVar2 + 0x10);
  return CONCAT22((*(int *)(iVar2 + 10) - ((int)uVar1 >> 0xf)) -
                  (uint)(*(uint *)(iVar2 + 8) < uVar1),*(uint *)(iVar2 + 8) - uVar1);
}


