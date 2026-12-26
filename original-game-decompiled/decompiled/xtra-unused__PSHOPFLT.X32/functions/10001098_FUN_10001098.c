
/* ==== FUN_10001098 @ 10001098 ==== 
 * signature: undefined FUN_10001098(void)
 * body: 10001098-100010c5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10001098(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100010be;
  FUN_1000a158();
  FUN_100010c6();
  return;
}


