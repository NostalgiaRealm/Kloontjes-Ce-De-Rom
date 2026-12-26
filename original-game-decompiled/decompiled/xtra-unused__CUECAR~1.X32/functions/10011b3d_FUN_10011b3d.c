
/* ==== FUN_10011b3d @ 10011b3d ==== 
 * signature: undefined __stdcall FUN_10011b3d(void)
 * body: 10011b3d-10011b7a
 */

void FUN_10011b3d(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_10011b7b();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10011b89();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011ba1();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


