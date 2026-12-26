
/* ==== FUN_100028f9 @ 100028f9 ==== 
 * signature: undefined4 __stdcall FUN_100028f9(void)
 * body: 100028f9-10002938
 */

undefined4 FUN_100028f9(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002943();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_100059f0(*(int *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


