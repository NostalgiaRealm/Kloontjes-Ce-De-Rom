
/* ==== FUN_10023ff1 @ 10023ff1 ==== 
 * signature: undefined __stdcall FUN_10023ff1(void)
 * body: 10023ff1-10024045
 */

void FUN_10023ff1(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x90) = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x34,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x1c),(int *)(unaff_EBP + -0x34),
               (undefined4 *)(unaff_EBP + -0x38));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x3c));
  *(int *)(unaff_EBP + -0x3c) = iVar1;
  FUN_10024059();
  return;
}


