
/* ==== FUN_1001c959 @ 1001c959 ==== 
 * signature: undefined __stdcall FUN_1001c959(void)
 * body: 1001c959-1001c9ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001c959(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  CException::CException((CException *)&DAT_100269e8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_100269f4 = 0;
  _DAT_100269f8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_100269e8 = &PTR_FUN_1001fb64;
  _DAT_10026a7c = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


