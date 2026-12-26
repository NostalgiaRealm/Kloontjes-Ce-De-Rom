
/* ==== FUN_10002adf @ 10002adf ==== 
 * signature: undefined __stdcall FUN_10002adf(void)
 * body: 10002adf-10002b07
 */

void FUN_10002adf(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002b12();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


