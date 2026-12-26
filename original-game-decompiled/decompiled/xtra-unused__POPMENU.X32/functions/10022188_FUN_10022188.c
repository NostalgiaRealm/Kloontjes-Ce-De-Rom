
/* ==== FUN_10022188 @ 10022188 ==== 
 * signature: undefined __stdcall FUN_10022188(void)
 * body: 10022188-100221cd
 */

void FUN_10022188(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000cf03(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x30,
               *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),
               *(undefined4 *)(unaff_EBP + -0x20),(int *)(unaff_EBP + -0x24),
               (undefined4 *)(unaff_EBP + -0x28));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x2c));
  *(int *)(unaff_EBP + -0x2c) = iVar1;
  FUN_100221d8();
  return;
}


