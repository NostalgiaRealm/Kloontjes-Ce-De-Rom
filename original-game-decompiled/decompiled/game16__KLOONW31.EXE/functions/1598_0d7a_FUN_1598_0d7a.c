
/* ==== FUN_1598_0d7a @ 1598:0d7a ==== 
 * signature: undefined2 __cdecl16far FUN_1598_0d7a(undefined4 param_1, uint param_2, int param_3)
 * body: 1598:0d7a-1598:0dfb
 */

undefined2 __cdecl16far FUN_1598_0d7a(undefined4 param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  bool bVar6;
  uint local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  local_4 = 0;
  local_6 = 0;
  iVar3 = *(int *)(iVar4 + 0x18);
  uVar1 = *(undefined2 *)(iVar4 + 0x1a);
  if (0 < *(int *)(iVar4 + 0x16)) {
    do {
      if ((*(byte *)(iVar3 + 10) == param_2) && (param_3 == 0)) {
        FUN_1618_cbb4(param_1,CONCAT22(uVar1,iVar3));
        *(undefined2 *)(iVar3 + 6) = 0;
        *(undefined2 *)(iVar3 + 4) = 0;
        *(undefined2 *)(iVar3 + 8) = 0;
      }
      iVar3 = iVar3 + 0xc;
      iVar2 = (int)*(uint *)(iVar4 + 0x16) >> 0xf;
      bVar6 = 0xfffe < local_6;
      local_6 = local_6 + 1;
      local_4 = local_4 + (uint)bVar6;
    } while ((local_4 < iVar2) || ((local_4 <= iVar2 && (local_6 < *(uint *)(iVar4 + 0x16)))));
  }
  return 0;
}


