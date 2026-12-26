
/* ==== FUN_10021f6e @ 10021f6e ==== 
 * signature: undefined __stdcall FUN_10021f6e(void)
 * body: 10021f6e-10021fc5
 */

void FUN_10021f6e(void)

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
  FUN_10021fd0();
  return;
}


