
/* ==== FUN_10002b1a @ 10002b1a ==== 
 * signature: undefined __stdcall FUN_10002b1a(void)
 * body: 10002b1a-10002b42
 */

void FUN_10002b1a(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002b4d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


