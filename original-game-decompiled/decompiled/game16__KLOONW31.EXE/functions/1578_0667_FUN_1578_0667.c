
/* ==== FUN_1578_0667 @ 1578:0667 ==== 
 * signature: undefined __stdcall16near FUN_1578_0667(void)
 * body: 1578:0667-1578:06b6
 */

void FUN_1578_0667(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)((int)*(undefined4 *)*(undefined4 *)(unaff_BP + -6) + 10) != DAT_1628_0f98) {
    FUN_1578_06b7();
    return;
  }
  if (*(int *)(unaff_BP + -0x2c) < *(int *)(unaff_BP + -0x1c)) {
    FUN_1578_06b7();
    return;
  }
  if (*(int *)(unaff_BP + -0x18) < *(int *)(unaff_BP + -0x28)) {
    FUN_1578_06b7();
    return;
  }
  if (*(int *)(unaff_BP + -0x1e) <= *(int *)(unaff_BP + -0x2e)) {
    if (*(int *)(unaff_BP + -0x2a) <= *(int *)(unaff_BP + -0x1a)) {
      *(undefined2 *)(unaff_BP + -0x26) = *(undefined2 *)(unaff_BP + -0x1e);
      *(undefined2 *)(unaff_BP + -0x24) = *(undefined2 *)(unaff_BP + -0x1c);
      *(undefined2 *)(unaff_BP + -0x22) = *(undefined2 *)(unaff_BP + -0x1a);
      *(undefined2 *)(unaff_BP + -0x20) = *(undefined2 *)(unaff_BP + -0x18);
      if (*(int *)(unaff_BP + -8) != 0) {
        DELETEDC();
      }
      if (*(int *)(unaff_BP + -10) == 0) {
        piVar3 = (int *)*(undefined4 *)(unaff_BP + 8);
        iVar1 = *piVar3;
        iVar2 = ((int *)piVar3)[1];
        *(undefined2 *)(iVar1 + 2) = *(undefined2 *)(unaff_BP + -0x26);
        *(undefined2 *)(iVar1 + 4) = *(undefined2 *)(unaff_BP + -0x24);
        *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(unaff_BP + -0x22);
        *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(unaff_BP + -0x20);
        FUN_1010_0522((ulong *)CONCAT22(*(undefined2 *)(unaff_BP + 10),
                                        (ulong *)*(undefined2 *)(unaff_BP + 8)));
      }
      if ((*(int *)(unaff_BP + -6) != *(int *)(unaff_BP + 0xc)) ||
         (*(int *)(unaff_BP + -4) != *(int *)(unaff_BP + 0xe))) {
        FUN_1060_081e((ulong *)CONCAT22(*(undefined2 *)(unaff_BP + -4),
                                        (ulong *)*(undefined2 *)(unaff_BP + -6)));
      }
      if ((*(int *)(unaff_BP + -0x16) != *(int *)(unaff_BP + 0x10)) ||
         (*(int *)(unaff_BP + -0x14) != *(int *)(unaff_BP + 0x12))) {
        FUN_1060_081e((ulong *)CONCAT22(*(undefined2 *)(unaff_BP + -0x14),
                                        (ulong *)*(undefined2 *)(unaff_BP + -0x16)));
      }
      return;
    }
    FUN_1578_06b7();
    return;
  }
  FUN_1578_06b7();
  return;
}


