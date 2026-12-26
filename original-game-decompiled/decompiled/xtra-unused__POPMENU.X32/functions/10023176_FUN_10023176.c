
/* ==== FUN_10023176 @ 10023176 ==== 
 * signature: undefined __stdcall FUN_10023176(void)
 * body: 10023176-100231cd
 */

void FUN_10023176(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x88),(int *)(unaff_EBP + -0x8c),
               (undefined4 *)(unaff_EBP + -0x90));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x94));
  *(int *)(unaff_EBP + -0x94) = iVar1;
  FUN_100231e4();
  return;
}


