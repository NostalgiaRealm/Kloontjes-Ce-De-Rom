
/* ==== FUN_1001c865 @ 1001c865 ==== 
 * signature: undefined __stdcall FUN_1001c865(void)
 * body: 1001c865-1001c8c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001c865(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  CException::CException((CException *)&DAT_10026a98,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_10026aa4 = 0;
  _DAT_10026aa8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_10026a98 = &PTR_FUN_1001fb44;
  _DAT_10026b2c = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


