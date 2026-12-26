
/* ==== FUN_1000c1f6 @ 1000c1f6 ==== 
 * signature: undefined FUN_1000c1f6(void)
 * body: 1000c1f6-1000c257
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000c1f6(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x23c) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)(iVar1 + -8) = 0x1000c20f;
    FUN_10007689(*(undefined4 *)(iVar1 + -4));
    *(undefined4 *)(unaff_EBP + -0x23c) = 0;
  }
  if (*(int *)(unaff_EBP + -0x658) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x65c);
    *(undefined4 *)(iVar1 + -8) = 0x1000c235;
    FUN_10007689(*(undefined4 *)(iVar1 + -4));
    *(undefined4 *)(unaff_EBP + -0x658) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x128);
  *(undefined4 *)(iVar1 + -8) = 0x1000c255;
  FUN_100072f9(*(undefined4 *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


