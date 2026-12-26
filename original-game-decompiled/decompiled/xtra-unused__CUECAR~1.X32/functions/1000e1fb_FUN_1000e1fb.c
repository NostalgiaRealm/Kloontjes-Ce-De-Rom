
/* ==== FUN_1000e1fb @ 1000e1fb ==== 
 * signature: undefined __stdcall FUN_1000e1fb(void)
 * body: 1000e1fb-1000e23d
 */

void FUN_1000e1fb(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10015334;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(*(CWnd **)(unaff_EBP + -0x10) + 0x1c) != 0) {
    FUN_1000bd83(*(CWnd **)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000e248();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


