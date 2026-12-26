
/* ==== FUN_13e0_0d66 @ 13e0:0d66 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0d66(undefined4 * param_1)
 * body: 13e0:0d66-13e0:0d8c
 */

void __stdcall16far FUN_13e0_0d66(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((int)(undefined4 *)param_1 + 10);
  *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
  return;
}


