
/* ==== FUN_1001e06a @ 1001e06a ==== 
 * signature: undefined __stdcall FUN_1001e06a(void)
 * body: 1001e06a-1001e0ad
 */

void FUN_1001e06a(void)

{
  HANDLE hObject;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *extraout_ECX = &PTR_FUN_1001fbac;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hObject = (HANDLE)extraout_ECX[10];
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001e0b8();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


