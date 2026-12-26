
/* ==== FUN_0051d19d @ 0051d19d ==== 
 * signature: undefined __stdcall FUN_0051d19d(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
 * body: 0051d19d-0051d1eb
 */

void FUN_0051d19d(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  if (((param_2 == 0x69b) && (*(int *)(param_4 + 0x1750) == 0)) && (*(int *)(param_4 + 0x16) != 0))
  {
    FUN_0051f746(param_4);
  }
  if (param_2 == 0x69c) {
    OutputDebugStringA(s_____TEST_PATTERN_MISMATCH______00529f4c);
  }
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}


