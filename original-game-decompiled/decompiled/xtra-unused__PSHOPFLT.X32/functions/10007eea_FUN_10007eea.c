
/* ==== FUN_10007eea @ 10007eea ==== 
 * signature: undefined FUN_10007eea(void)
 * body: 10007eea-10007f41
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007eea(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x11c) != 0) {
    if (*(int *)(unaff_EBP + -0x120) != 0) {
      *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x11c);
      *(undefined4 *)(iVar1 + -8) = 0x10007f13;
      FUN_10007689(*(undefined4 *)(iVar1 + -4));
    }
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x11c);
    *(undefined4 *)(iVar1 + -8) = 0x10007f22;
    FUN_10007294(*(undefined4 *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x124);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x128);
  *(undefined4 *)(iVar1 + -0xc) = 0x10007f38;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


