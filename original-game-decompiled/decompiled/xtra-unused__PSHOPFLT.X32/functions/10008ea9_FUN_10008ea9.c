
/* ==== FUN_10008ea9 @ 10008ea9 ==== 
 * signature: undefined FUN_10008ea9(void)
 * body: 10008ea9-10008ecc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10008ea9(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(int *)(iVar1 + -4) = *(int *)(unaff_EBP + -0x20) + 0x18;
  *(undefined4 *)(iVar1 + -8) = 0x10008ebf;
  uVar2 = FUN_100104d1(*(undefined4 **)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -0x1c) = uVar2;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


