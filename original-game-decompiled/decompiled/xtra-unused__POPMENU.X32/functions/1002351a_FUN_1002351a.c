
/* ==== FUN_1002351a @ 1002351a ==== 
 * signature: undefined __stdcall FUN_1002351a(void)
 * body: 1002351a-1002355f
 */

void FUN_1002351a(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x6c),(int *)(unaff_EBP + -0x70),
               (undefined4 *)(unaff_EBP + -0x74));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x78));
  *(int *)(unaff_EBP + -0x78) = iVar1;
  FUN_10023576();
  return;
}


