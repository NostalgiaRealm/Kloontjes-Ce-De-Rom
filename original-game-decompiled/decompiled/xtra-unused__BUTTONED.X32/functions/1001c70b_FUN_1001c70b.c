
/* ==== FUN_1001c70b @ 1001c70b ==== 
 * signature: undefined __stdcall FUN_1001c70b(void)
 * body: 1001c70b-1001c737
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001c70b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  _DAT_100268b0 = &PTR_FUN_1001f9b4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001c742();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


