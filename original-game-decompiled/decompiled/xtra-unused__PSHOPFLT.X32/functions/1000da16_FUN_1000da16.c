
/* ==== FUN_1000da16 @ 1000da16 ==== 
 * signature: undefined FUN_1000da16(void)
 * body: 1000da16-1000da43
 */

void FUN_1000da16(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x13c) = *(undefined4 *)(unaff_EBP + -0x138);
  if ((*(int *)(unaff_EBP + -0x13c) == -0x7ffbfffe) || (*(int *)(unaff_EBP + -0x13c) == -0x6c)) {
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x138);
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000da7a();
  return;
}


