
/* ==== FUN_10015635 @ 10015635 ==== 
 * signature: undefined __stdcall FUN_10015635(void)
 * body: 10015635-10015668
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10015635(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = 0x1001563d;
  FUN_10017b89();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x10015651;
    FUN_10017c03();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


