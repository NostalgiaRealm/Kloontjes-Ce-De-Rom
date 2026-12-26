
/* ==== FUN_1618_99a2 @ 1618:99a2 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_99a2(undefined4 param_1)
 * body: 1618:99a2-1618:99c1
 */

undefined2 __cdecl16far FUN_1618_99a2(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar1 = (uint *)(iVar3 + 8);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)(iVar3 + 10) = *(int *)(iVar3 + 10) + (uint)(0xfffe < uVar2);
  return *(undefined2 *)(iVar3 + 8);
}


