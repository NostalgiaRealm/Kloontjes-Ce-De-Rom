
/* ==== FUN_1610_675a @ 1610:675a ==== 
 * signature: uint __cdecl16far FUN_1610_675a(void)
 * body: 1610:675a-1610:6824
 */

uint __cdecl16far FUN_1610_675a(void)

{
  long *plVar1;
  ulong *puVar2;
  ulong *puVar3;
  int iVar4;
  undefined2 uVar5;
  
  plVar1 = (long *)((int)*DAT_1628_2872 + 0x2e);
  *plVar1 = *plVar1 + 7;
  plVar1 = (long *)((int)*DAT_1628_2872 + 0x32);
  *plVar1 = *plVar1 + 0x773;
  plVar1 = (long *)((int)*DAT_1628_2872 + 0x36);
  *plVar1 = *plVar1 + 0x120d3;
  uVar5 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
  puVar3 = (ulong *)((int)*DAT_1628_2872 + 0x2e);
  if (0x26f4 < *puVar3) {
    puVar2 = puVar3;
    *puVar2 = *puVar2 - 0x268f;
  }
  uVar5 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
  puVar3 = (ulong *)((int)*DAT_1628_2872 + 0x32);
  if (0x18696 < *puVar3) {
    puVar2 = puVar3;
    *puVar2 = *puVar2 - 0x15f85;
  }
  uVar5 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
  puVar3 = (ulong *)((int)*DAT_1628_2872 + 0x36);
  if (0x36dd8 < *puVar3) {
    puVar2 = puVar3;
    *puVar2 = *puVar2 - 0x177e9;
  }
  uVar5 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
  iVar4 = (int)*DAT_1628_2872;
  *(long *)(iVar4 + 0x3a) =
       *(long *)(iVar4 + 0x2e) * *(long *)(iVar4 + 0x3a) + *(long *)(iVar4 + 0x32) +
       *(long *)(iVar4 + 0x36);
  uVar5 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
  iVar4 = (int)*DAT_1628_2872;
  return *(uint *)(iVar4 + 0x3c) ^ *(uint *)(iVar4 + 0x3a) & 0x3fff;
}


