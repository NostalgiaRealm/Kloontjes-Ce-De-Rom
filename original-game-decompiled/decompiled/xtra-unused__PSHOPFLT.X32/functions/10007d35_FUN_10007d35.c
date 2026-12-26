
/* ==== FUN_10007d35 @ 10007d35 ==== 
 * signature: undefined FUN_10007d35(void)
 * body: 10007d35-10007d6c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10007d35(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar1 + -8) = 0x10007d4b;
    FUN_10007294(*(undefined4 *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
  *(undefined4 *)(iVar1 + -0xc) = 0x10007d5b;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


