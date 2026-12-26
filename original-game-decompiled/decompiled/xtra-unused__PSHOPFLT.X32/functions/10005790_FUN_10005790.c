
/* ==== FUN_10005790 @ 10005790 ==== 
 * signature: undefined FUN_10005790(void)
 * body: 10005790-100057bb
 */

undefined4 FUN_10005790(void)

{
  short sVar1;
  undefined2 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(short *)(unaff_EBP + -0x1c) = (short)*(undefined4 *)(unaff_EBP + -0x24);
  sVar1 = *(short *)(unaff_EBP + -0x1c);
  if (sVar1 == 0) {
    *(undefined2 *)(unaff_EBP + -0x1c) = 0x8a6c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined2 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return CONCAT22(sVar1 >> 0xf,uVar2);
}


