
/* ==== FUN_10021bde @ 10021bde ==== 
 * signature: undefined __stdcall FUN_10021bde(void)
 * body: 10021bde-10021c35
 */

void FUN_10021bde(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000d772(*(void **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24));
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x2c),(int *)(unaff_EBP + -0x30),
               (undefined4 *)(unaff_EBP + -0x34));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x38));
  *(int *)(unaff_EBP + -0x38) = iVar1;
  FUN_10021c40();
  return;
}


