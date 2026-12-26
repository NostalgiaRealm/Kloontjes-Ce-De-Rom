
/* ==== FUN_1002285d @ 1002285d ==== 
 * signature: undefined __stdcall FUN_1002285d(void)
 * body: 1002285d-100228c2
 */

void FUN_1002285d(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x60));
  *(int *)(unaff_EBP + -0x60) = iVar1;
  if (*(int *)(unaff_EBP + -0x60) != 0) {
    *(undefined4 *)(unaff_EBP + -0x60) = 0x800407e7;
  }
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x54),(int *)(unaff_EBP + -0x58),
               (undefined4 *)(unaff_EBP + -0x5c));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x60));
  *(int *)(unaff_EBP + -0x60) = iVar1;
  FUN_100228cd();
  return;
}


