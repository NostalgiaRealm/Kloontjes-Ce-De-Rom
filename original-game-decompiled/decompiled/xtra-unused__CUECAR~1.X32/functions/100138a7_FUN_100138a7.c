
/* ==== FUN_100138a7 @ 100138a7 ==== 
 * signature: undefined __stdcall FUN_100138a7(void)
 * body: 100138a7-100138ea
 */

void FUN_100138a7(void)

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


