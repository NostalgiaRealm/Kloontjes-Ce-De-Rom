
/* ==== FUN_10022e59 @ 10022e59 ==== 
 * signature: undefined __stdcall FUN_10022e59(void)
 * body: 10022e59-10022e9e
 */

void FUN_10022e59(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x1c),(int *)(unaff_EBP + -0x20),
               (undefined4 *)(unaff_EBP + -0x24));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x28));
  *(int *)(unaff_EBP + -0x28) = iVar1;
  FUN_10022eb2();
  return;
}


