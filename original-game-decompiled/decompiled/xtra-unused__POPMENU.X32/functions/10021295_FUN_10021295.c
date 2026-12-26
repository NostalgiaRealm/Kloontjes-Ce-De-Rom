
/* ==== FUN_10021295 @ 10021295 ==== 
 * signature: undefined __stdcall FUN_10021295(void)
 * body: 10021295-100212da
 */

void FUN_10021295(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x1c),
               (undefined4 *)(unaff_EBP + -0x20));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x24));
  *(int *)(unaff_EBP + -0x24) = iVar1;
  FUN_10021309();
  return;
}


