
/* ==== FUN_10022640 @ 10022640 ==== 
 * signature: undefined __stdcall FUN_10022640(void)
 * body: 10022640-10022696
 */

void FUN_10022640(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x60) != 0) {
    *(undefined4 *)(unaff_EBP + -0x60) = 0x800407e8;
  }
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x54),(int *)(unaff_EBP + -0x58),
               (undefined4 *)(unaff_EBP + -0x5c));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x60));
  *(int *)(unaff_EBP + -0x60) = iVar1;
  FUN_100226a1();
  return;
}


