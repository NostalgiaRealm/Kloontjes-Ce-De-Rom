
/* ==== FUN_1598_0cf4 @ 1598:0cf4 ==== 
 * signature: undefined __cdecl16far FUN_1598_0cf4(int param_1, undefined2 param_2)
 * body: 1598:0cf4-1598:0d78
 */

void __cdecl16far FUN_1598_0cf4(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  bool bVar4;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  puVar3 = (undefined2 *)*(undefined2 *)(param_1 + 0x18);
  uVar1 = *(undefined2 *)(param_1 + 0x1a);
  if (0 < *(int *)(param_1 + 0x16)) {
    do {
      do {
        FUN_1618_cbb4(CONCAT22(param_2,param_1),(undefined2 *)CONCAT22(uVar1,puVar3));
        puVar3[1] = 0;
        *puVar3 = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        puVar3[4] = 0;
        *(undefined1 *)(puVar3 + 5) = 0;
        puVar3 = puVar3 + 6;
        iVar2 = (int)*(uint *)(param_1 + 0x16) >> 0xf;
        bVar4 = 0xfffe < local_6;
        local_6 = local_6 + 1;
        local_4 = local_4 + (uint)bVar4;
      } while (local_4 < iVar2);
    } while ((local_4 <= iVar2) && (local_6 < *(uint *)(param_1 + 0x16)));
  }
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


