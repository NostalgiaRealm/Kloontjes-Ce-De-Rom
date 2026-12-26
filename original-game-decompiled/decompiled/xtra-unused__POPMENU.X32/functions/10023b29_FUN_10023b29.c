
/* ==== FUN_10023b29 @ 10023b29 ==== 
 * signature: undefined __stdcall FUN_10023b29(void)
 * body: 10023b29-10023b80
 */

void FUN_10023b29(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000d772(*(void **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x28));
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x34,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x2c),(int *)(unaff_EBP + -0x30),
               (undefined4 *)(unaff_EBP + -0x34));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x38));
  *(int *)(unaff_EBP + -0x38) = iVar1;
  FUN_10023b8b();
  return;
}


