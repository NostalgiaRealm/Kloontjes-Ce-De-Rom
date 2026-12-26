
/* ==== FUN_1001c771 @ 1001c771 ==== 
 * signature: undefined __stdcall FUN_1001c771(void)
 * body: 1001c771-1001c7d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001c771(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  CException::CException((CException *)&DAT_10026948,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_10026954 = 0;
  _DAT_10026958 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_10026948 = &PTR_FUN_1001f9f4;
  _DAT_100269dc = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


