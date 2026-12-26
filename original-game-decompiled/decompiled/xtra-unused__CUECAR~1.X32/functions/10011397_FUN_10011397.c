
/* ==== FUN_10011397 @ 10011397 ==== 
 * signature: undefined __stdcall FUN_10011397(void)
 * body: 10011397-100113f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011397(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  CException::CException((CException *)&DAT_1001b320,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_1001b32c = 0;
  _DAT_1001b330 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_1001b320 = &PTR_FUN_10014ab4;
  _DAT_1001b3b4 = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


