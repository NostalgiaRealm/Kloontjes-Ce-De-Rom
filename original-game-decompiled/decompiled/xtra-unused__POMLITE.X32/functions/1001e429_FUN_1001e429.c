
/* ==== FUN_1001e429 @ 1001e429 ==== 
 * signature: undefined __stdcall FUN_1001e429(COLORREF param_1, undefined4 param_2)
 * body: 1001e429-1001e45c
 */

void FUN_1001e429(COLORREF param_1,undefined4 param_2)

{
  FUN_100182fb(&DAT_10021ec0);
  DAT_10021ec0 = CreateSolidBrush(param_1);
  DAT_10021ec4 = param_2;
  if (DAT_10021ec0 == (HBRUSH)0x0) {
    FUN_10017b02();
  }
  return;
}


