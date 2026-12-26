
/* ==== FUN_10002eab @ 10002eab ==== 
 * signature: undefined __stdcall FUN_10002eab(void)
 * body: 10002eab-10002ed2
 */

void FUN_10002eab(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x14) + 8;
  }
  FUN_10010e1c(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}


