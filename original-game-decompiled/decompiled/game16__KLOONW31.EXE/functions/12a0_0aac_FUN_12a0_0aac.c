
/* ==== FUN_12a0_0aac @ 12a0:0aac ==== 
 * signature: int __cdecl16far FUN_12a0_0aac(void)
 * body: 12a0:0aac-12a0:0b62;12a0:0b64-12a0:0b69
 */

int __cdecl16far FUN_12a0_0aac(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  byte *local_6;
  int local_4;
  
  puVar2 = (undefined2 *)*(undefined4 *)&DAT_1628_021c;
  puVar4 = (undefined2 *)*puVar2;
  iVar5 = 0;
  if (0 < *(int *)&DAT_1628_021a) {
    do {
      local_6 = (byte *)*(undefined2 *)*puVar4;
      local_4 = ((undefined2 *)*puVar4)[1];
      if ((*local_6 & 1) == 0) break;
      puVar4 = puVar4 + 2;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)&DAT_1628_021a);
  }
  if ((*(int *)&DAT_1628_021a == iVar5) &&
     (uVar3 = FUN_10c0_00f4((ulong)(uint)((*(int *)&DAT_1628_021a + 1) * 4),
                            (ulong *)(ulong *)*(undefined4 *)&DAT_1628_021c,
                            (int)((ulong)*(undefined4 *)&DAT_1628_021c >> 0x10)),
     (char)uVar3 != '\0')) {
    *(int *)&DAT_1628_021a = *(int *)&DAT_1628_021a + 1;
    FUN_12a0_08aa(iVar5 + 1);
    uVar6 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1628_021c >> 0x10);
    puVar4 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_021c + iVar5 * 4);
    uVar1 = puVar4[1];
    puVar4 = (undefined2 *)*puVar4;
    local_6 = (byte *)*puVar4;
    local_4 = puVar4[1];
  }
  if (local_4 == 0 && local_6 == (byte *)0x0) {
    return 0;
  }
  *local_6 = *local_6 | 1;
  return iVar5 + 1;
}


