
/* ==== FUN_10002b55 @ 10002b55 ==== 
 * signature: undefined __stdcall FUN_10002b55(void)
 * body: 10002b55-10002b7d
 */

void FUN_10002b55(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002b88();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


