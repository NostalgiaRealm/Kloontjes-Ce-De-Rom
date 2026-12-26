
/* ==== FUN_1000f250 @ 1000f250 ==== 
 * signature: undefined4 __stdcall FUN_1000f250(void)
 * body: 1000f250-1000f276
 */

undefined4 FUN_1000f250(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}


