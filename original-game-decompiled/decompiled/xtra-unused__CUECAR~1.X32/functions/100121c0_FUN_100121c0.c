
/* ==== FUN_100121c0 @ 100121c0 ==== 
 * signature: undefined FUN_100121c0(void)
 * body: 100121c0-100121c7
 */

void FUN_100121c0(void)

{
  HANDLE hObject;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_100157b4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hObject = (HANDLE)extraout_ECX[10];
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100138f5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


