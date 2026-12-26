
/* ==== thunk_FUN_10014476 @ 100142d3 ==== 
 * signature: undefined __stdcall thunk_FUN_10014476(void)
 * body: 100142d3-100142d7
 * thunk to: FUN_10014476
 */

void thunk_FUN_10014476(void)

{
  int unaff_EBP;
  
  SetTextAlign(*(HDC *)(unaff_EBP + -0xc),*(UINT *)(unaff_EBP + -0x120));
  ReleaseDC(*(HWND *)(unaff_EBP + 8),*(HDC *)(unaff_EBP + -0xc));
  FUN_10014f90(*(void **)(unaff_EBP + -0x124),*(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x10));
  *(undefined4 *)(unaff_EBP + -8) = 1;
  FUN_100144c0();
  return;
}


