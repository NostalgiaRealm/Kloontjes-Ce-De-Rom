
/* ==== FUN_15e8_7618 @ 15e8:7618 ==== 
 * signature: undefined2 __cdecl16far FUN_15e8_7618(void)
 * body: 15e8:7618-15e8:7645
 */

undefined2 __cdecl16far FUN_15e8_7618(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbc4c >> 0x10);
  iVar3 = (int)*(undefined4 *)*(undefined4 *)0xbc4c;
  uVar1 = *(undefined2 *)(*(int *)(iVar3 + 8) * 4 + iVar3 + 0x12);
  iVar2 = *(int *)(iVar3 + 8) + -1;
  *(int *)(iVar3 + 8) = iVar2;
  *(int *)(iVar3 + 10) = iVar2 >> 0xf;
  return uVar1;
}


