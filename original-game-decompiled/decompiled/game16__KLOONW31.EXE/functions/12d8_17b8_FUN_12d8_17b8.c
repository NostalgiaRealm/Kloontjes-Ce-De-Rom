
/* ==== FUN_12d8_17b8 @ 12d8:17b8 ==== 
 * signature: undefined __cdecl16far FUN_12d8_17b8(void)
 * body: 12d8:17b8-12d8:189b
 */

/* WARNING: Removing unreachable block (ram,0x12d817df) */

void __cdecl16far FUN_12d8_17b8(void)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  long lVar8;
  ulong *puVar9;
  int *piVar10;
  undefined2 *puVar11;
  
  iVar3 = FUN_12e8_0040();
  DAT_1628_2828 = DAT_1628_0634 == 0;
  lVar8 = FUN_12b0_1c62(4);
  DAT_1628_2827 = 1 < lVar8;
  bVar1 = false;
  DAT_1628_2822 = FUN_1178_0e00(1,0x400);
  iVar5 = 0;
  iVar6 = 0;
  do {
    puVar9 = FUN_10b0_082c(iVar3 * 0x100 + iVar6,0x434d4150);
    uVar7 = (undefined2)((ulong)DAT_1628_2822 >> 0x10);
    piVar4 = (int *)DAT_1628_2822;
    *(undefined2 *)((int)piVar4 + iVar5) = (ulong *)puVar9;
    *(undefined2 *)((int)piVar4 + iVar5 + 2) = (int)((ulong)puVar9 >> 0x10);
    if (*(long *)((int)(int *)DAT_1628_2822 + iVar5) != 0) {
      bVar1 = true;
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar5 < 0x3fd);
  if (!bVar1) {
    puVar9 = FUN_10b0_082c(0,0x434d4150);
    uVar2 = (ulong)DAT_1628_2822 >> 0x10;
    piVar4 = (int *)DAT_1628_2822;
    *DAT_1628_2822 = (int)(ulong *)puVar9;
    piVar4[1] = (int)((ulong)puVar9 >> 0x10);
    DAT_1628_2828 = 1;
    iVar3 = 0;
  }
  DAT_1620_e892 = DAT_1628_2822;
  DAT_1620_e896 = 0;
  DAT_1620_e890 = iVar3;
  if (iVar3 != 0) {
    puVar11 = &DAT_1620_e890;
    piVar10 = FUN_1608_ae42(0);
    FUN_1608_aed4(piVar10,puVar11);
  }
  return;
}


