
/* ==== FUN_10020c5b @ 10020c5b ==== 
 * signature: undefined __stdcall FUN_10020c5b(void)
 * body: 10020c5b-10020c90
 */

void FUN_10020c5b(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1002d3c2(*(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8),0,
               *(undefined4 *)(unaff_EBP + -0x48));
  iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x50));
  *(int *)(unaff_EBP + -0x50) = iVar1;
  FUN_10020d04();
  return;
}


