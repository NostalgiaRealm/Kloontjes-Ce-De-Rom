
/* ==== FUN_1000d1d6 @ 1000d1d6 ==== 
 * signature: undefined __stdcall FUN_1000d1d6(void)
 * body: 1000d1d6-1000d209
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000d1d6(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = 0x1000d1de;
  FUN_1000eac3();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x1000d1f2;
    FUN_1000eb3d();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


