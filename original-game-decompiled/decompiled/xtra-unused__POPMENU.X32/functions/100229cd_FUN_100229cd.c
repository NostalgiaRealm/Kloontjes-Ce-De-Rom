
/* ==== FUN_100229cd @ 100229cd ==== 
 * signature: undefined __stdcall FUN_100229cd(void)
 * body: 100229cd-10022a12
 */

void FUN_100229cd(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x2c),(int *)(unaff_EBP + -0x30),
               (undefined4 *)(unaff_EBP + -0x34));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x38));
  *(int *)(unaff_EBP + -0x38) = iVar1;
  FUN_10022a1d();
  return;
}


