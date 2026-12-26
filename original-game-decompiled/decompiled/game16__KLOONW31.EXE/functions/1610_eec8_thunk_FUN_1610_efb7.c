
/* ==== thunk_FUN_1610_efb7 @ 1610:eec8 ==== 
 * signature: undefined thunk_FUN_1610_efb7(void)
 * body: 1610:eec8-1610:eeca
 * thunk to: FUN_1610_efb7
 */

void thunk_FUN_1610_efb7(void)

{
  uint uVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  
  iVar2 = *(int *)(unaff_BP + -8) + -1 + (uint)(*(int *)(unaff_BP + -10) != 0);
  uVar1 = FUN_1008_0f18();
  *(int *)(unaff_BP + -6) = uVar1 + 0x28;
  *(int *)(unaff_BP + -4) = iVar2 + (uint)(0xffd7 < uVar1);
  FUN_1618_0ca8(*(uint *)(unaff_BP + -6),*(uint *)(unaff_BP + -4),*(uint *)(unaff_BP + 10),
                *(int *)(unaff_BP + 0xc),
                (int *)CONCAT22(*(undefined2 *)(unaff_BP + 0x10),
                                (int *)*(undefined2 *)(unaff_BP + 0xe)));
  return;
}


