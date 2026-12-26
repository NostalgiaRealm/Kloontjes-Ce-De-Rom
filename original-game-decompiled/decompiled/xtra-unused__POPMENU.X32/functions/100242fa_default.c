
/* ==== switchD_100242ad::default @ 100242fa ==== 
 * signature: undefined __stdcall default(void)
 * body: 100242fa-10024355
 */

void switchD_100242ad::default(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x54) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x54) + 8))(*(undefined4 *)(unaff_EBP + -0x54));
  }
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x34,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x34),(int *)(unaff_EBP + -0x50),
               (undefined4 *)(unaff_EBP + -0x58));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x5c));
  *(int *)(unaff_EBP + -0x5c) = iVar1;
  FUN_10024360();
  return;
}


