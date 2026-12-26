
/* ==== FUN_10011e56 @ 10011e56 ==== 
 * signature: undefined __stdcall FUN_10011e56(void)
 * body: 10011e56-10011ead
 */

void FUN_10011e56(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined2 *)(unaff_EBP + -0x22) = *(undefined2 *)(unaff_EBP + 0x20);
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + 0x28);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  FUN_10011eec(*(undefined4 **)(unaff_EBP + 0x24),unaff_EBP + -0x140);
  FUN_1000d91f(*(void **)(*(int *)(unaff_EBP + -0x168) + 8),unaff_EBP + -0x140);
  FUN_10011edc();
  return;
}


