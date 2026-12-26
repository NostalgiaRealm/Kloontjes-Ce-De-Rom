
/* ==== FUN_10011c65 @ 10011c65 ==== 
 * signature: undefined __stdcall FUN_10011c65(void)
 * body: 10011c65-10011cc6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011c65(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  CException::CException((CException *)&DAT_1001b478,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_1001b484 = 0;
  _DAT_1001b488 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_1001b478 = &PTR_FUN_10014cbc;
  _DAT_1001b50c = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


