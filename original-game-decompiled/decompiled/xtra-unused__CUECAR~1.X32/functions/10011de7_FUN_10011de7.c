
/* ==== FUN_10011de7 @ 10011de7 ==== 
 * signature: undefined __stdcall FUN_10011de7(void)
 * body: 10011de7-10011e13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011de7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  _DAT_1001b3c8 = &PTR_FUN_10014cdc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011e1e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


