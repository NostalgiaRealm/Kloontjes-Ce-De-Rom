
/* ==== FUN_1000819b @ 1000819b ==== 
 * signature: undefined FUN_1000819b(void)
 * body: 1000819b-100081e9
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000819b(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    if (*(int *)(unaff_EBP + -300) != 0) {
      *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(iVar1 + -8) = 0x100081be;
      FUN_10007689(*(undefined4 *)(iVar1 + -4));
    }
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar1 + -8) = 0x100081ca;
    FUN_10007294(*(undefined4 *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x130);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x134);
  *(undefined4 *)(iVar1 + -0xc) = 0x100081e0;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


