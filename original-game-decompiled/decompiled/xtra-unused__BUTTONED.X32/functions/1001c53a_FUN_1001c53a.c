
/* ==== FUN_1001c53a @ 1001c53a ==== 
 * signature: undefined __stdcall FUN_1001c53a(void)
 * body: 1001c53a-1001c577
 */

void FUN_1001c53a(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_1001c578();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_1001c586();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001c59e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


