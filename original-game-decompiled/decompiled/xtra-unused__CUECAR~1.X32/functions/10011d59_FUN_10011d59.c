
/* ==== FUN_10011d59 @ 10011d59 ==== 
 * signature: undefined __stdcall FUN_10011d59(void)
 * body: 10011d59-10011dba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011d59(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  CException::CException((CException *)&DAT_1001b3c8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_1001b3d4 = 0;
  _DAT_1001b3d8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_1001b3c8 = &PTR_FUN_10014cdc;
  _DAT_1001b45c = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


