
/* ==== FUN_1598_0112 @ 1598:0112 ==== 
 * signature: undefined2 __cdecl16far FUN_1598_0112(undefined4 param_1)
 * body: 1598:0112-1598:0131
 */

undefined2 __cdecl16far FUN_1598_0112(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar1 = (uint *)(iVar3 + 0x14);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)(iVar3 + 0x16) = *(int *)(iVar3 + 0x16) + (uint)(0xfffe < uVar2);
  return *(undefined2 *)(iVar3 + 0x14);
}


