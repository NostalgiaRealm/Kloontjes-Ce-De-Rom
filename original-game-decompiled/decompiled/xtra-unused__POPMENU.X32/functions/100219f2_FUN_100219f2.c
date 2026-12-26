
/* ==== FUN_100219f2 @ 100219f2 ==== 
 * signature: undefined __stdcall FUN_100219f2(void)
 * body: 100219f2-10021a53
 */

void FUN_100219f2(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000d772(*(void **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24));
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
                 *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
                 *(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x1c),
                 (undefined4 *)(unaff_EBP + -0x20));
  }
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x24));
  *(int *)(unaff_EBP + -0x24) = iVar1;
  FUN_10021a7d();
  return;
}


