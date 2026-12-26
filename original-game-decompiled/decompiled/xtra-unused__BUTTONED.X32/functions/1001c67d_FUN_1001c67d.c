
/* ==== FUN_1001c67d @ 1001c67d ==== 
 * signature: undefined __stdcall FUN_1001c67d(void)
 * body: 1001c67d-1001c6de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001c67d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  CException::CException((CException *)&DAT_100268b0,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_100268bc = 0;
  _DAT_100268c0 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_100268b0 = &PTR_FUN_1001f9b4;
  _DAT_10026944 = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


