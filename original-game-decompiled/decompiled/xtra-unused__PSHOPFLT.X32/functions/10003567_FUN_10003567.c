
/* ==== FUN_10003567 @ 10003567 ==== 
 * signature: undefined FUN_10003567(void)
 * body: 10003567-10003594
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10003567(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(iVar1 + -8) = 0x10003573;
  FUN_100033c0(*(undefined4 **)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(iVar1 + -0xc) = 0x10003583;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


