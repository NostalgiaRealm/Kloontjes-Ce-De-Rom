
/* ==== FUN_1578_0730 @ 1578:0730 ==== 
 * signature: undefined FUN_1578_0730(void)
 * body: 1578:0730-1578:0732
 */

void FUN_1578_0730(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  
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


