
/* ==== FUN_10014476 @ 10014476 ==== 
 * signature: undefined __stdcall FUN_10014476(void)
 * body: 10014476-100144b5
 */

void FUN_10014476(void)

{
  int unaff_EBP;
  
  SetTextAlign(*(HDC *)(unaff_EBP + -0xc),*(UINT *)(unaff_EBP + -0x120));
  ReleaseDC(*(HWND *)(unaff_EBP + 8),*(HDC *)(unaff_EBP + -0xc));
  FUN_10014f90(*(void **)(unaff_EBP + -0x124),*(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x10));
  *(undefined4 *)(unaff_EBP + -8) = 1;
  FUN_100144c0();
  return;
}


