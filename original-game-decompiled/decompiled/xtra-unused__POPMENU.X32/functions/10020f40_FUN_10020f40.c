
/* ==== FUN_10020f40 @ 10020f40 ==== 
 * signature: undefined __stdcall FUN_10020f40(void)
 * body: 10020f40-10020f7f
 */

void FUN_10020f40(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8) + 0x18))
            (*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),DAT_100403ec,
             *(undefined4 *)(unaff_EBP + -0x14));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x18));
  *(int *)(unaff_EBP + -0x18) = iVar1;
  FUN_10020f9c();
  return;
}


