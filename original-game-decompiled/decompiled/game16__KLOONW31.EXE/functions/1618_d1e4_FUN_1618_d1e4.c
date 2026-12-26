
/* ==== FUN_1618_d1e4 @ 1618:d1e4 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_d1e4(undefined4 param_1)
 * body: 1618:d1e4-1618:d23f
 */

undefined2 __cdecl16far FUN_1618_d1e4(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar2 = 0;
  if (((*(int *)(iVar1 + 0x1c) != 0) || (*(int *)(iVar1 + 0x1e) != 0)) &&
     (*(int *)(iVar1 + 0x26) != 0 || *(int *)(iVar1 + 0x24) != 0)) {
    uVar2 = FUN_1618_d168(iVar1,uVar3,*(undefined2 *)(iVar1 + 0x1c),*(undefined2 *)(iVar1 + 0x1e),
                          *(uint *)(iVar1 + 0x24),*(undefined2 *)(iVar1 + 0x26));
    *(undefined2 *)(iVar1 + 0x26) = 0;
    *(undefined2 *)(iVar1 + 0x24) = 0;
  }
  return uVar2;
}


