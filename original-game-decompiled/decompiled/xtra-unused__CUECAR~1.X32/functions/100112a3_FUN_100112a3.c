
/* ==== FUN_100112a3 @ 100112a3 ==== 
 * signature: undefined __stdcall FUN_100112a3(void)
 * body: 100112a3-10011304
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100112a3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  CException::CException((CException *)&DAT_1001b288,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_1001b294 = 0;
  _DAT_1001b298 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_1001b288 = &PTR_FUN_10014a74;
  _DAT_1001b31c = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


