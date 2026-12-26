
/* ==== FUN_10022367 @ 10022367 ==== 
 * signature: undefined __stdcall FUN_10022367(void)
 * body: 10022367-100223ac
 */

void FUN_10022367(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x18),
               (undefined4 *)(unaff_EBP + -0x1c));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x20));
  *(int *)(unaff_EBP + -0x20) = iVar1;
  FUN_100223c0();
  return;
}


