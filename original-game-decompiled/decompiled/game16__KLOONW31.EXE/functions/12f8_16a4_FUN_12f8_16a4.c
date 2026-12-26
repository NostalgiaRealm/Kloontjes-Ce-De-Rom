
/* ==== FUN_12f8_16a4 @ 12f8:16a4 ==== 
 * signature: undefined __stdcall16far FUN_12f8_16a4(undefined4 * param_1, undefined2 param_2)
 * body: 12f8:16a4-12f8:16df
 */

void __stdcall16far FUN_12f8_16a4(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(undefined4 *)(iVar2 + 4);
  *(undefined2 *)(iVar2 + 0x120) = *(undefined2 *)((int)uVar1 + 0x12);
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(undefined4 *)(iVar2 + 4);
  *(undefined2 *)(iVar2 + 0x11e) = *(undefined2 *)((int)uVar1 + 0x10);
  return;
}


