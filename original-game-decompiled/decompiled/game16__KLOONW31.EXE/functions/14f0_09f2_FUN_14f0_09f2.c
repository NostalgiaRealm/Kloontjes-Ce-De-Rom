
/* ==== FUN_14f0_09f2 @ 14f0:09f2 ==== 
 * signature: undefined4 __stdcall16far FUN_14f0_09f2(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 14f0:09f2-14f0:0a0d
 */

undefined4 __stdcall16far FUN_14f0_09f2(int param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  return CONCAT22(uVar2,param_1 * 0x2a + iVar1 + *(int *)(iVar1 + 0x4a));
}


