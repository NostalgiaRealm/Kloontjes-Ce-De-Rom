
/* ==== FUN_004d9f3c @ 004d9f3c ==== 
 * signature: undefined __stdcall FUN_004d9f3c(HDC param_1)
 * body: 004d9f3c-004d9f63
 */

void FUN_004d9f3c(HDC param_1)

{
  *(HDC *)(DAT_0052adb4 + 10) = param_1;
  if (DAT_0052ab6c == 0) {
    FUN_004d0e25();
  }
  SetTextAlign(param_1,0x18);
  return;
}


