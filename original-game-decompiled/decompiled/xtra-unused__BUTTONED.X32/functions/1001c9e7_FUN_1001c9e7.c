
/* ==== FUN_1001c9e7 @ 1001c9e7 ==== 
 * signature: undefined __stdcall FUN_1001c9e7(void)
 * body: 1001c9e7-1001ca13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001c9e7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  _DAT_100269e8 = &PTR_FUN_1001fb64;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001ca1e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


