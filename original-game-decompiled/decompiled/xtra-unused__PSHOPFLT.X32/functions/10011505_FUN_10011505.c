
/* ==== FUN_10011505 @ 10011505 ==== 
 * signature: undefined FUN_10011505(void)
 * body: 10011505-1001152a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10011505(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(iVar1 + -8) = 0x10011511;
  FUN_100104d1(*(undefined4 **)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x30);
  *(undefined4 *)(iVar1 + -0xc) = 0x10011521;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


