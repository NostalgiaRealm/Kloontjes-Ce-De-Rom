
/* ==== FUN_10003f00 @ 10003f00 ==== 
 * signature: undefined FUN_10003f00(void)
 * body: 10003f00-10003f37
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10003f00(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (DAT_1002d000 != 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10003f18;
    FUN_100236c4();
    DAT_1002d000 = 0;
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}


