
/* ==== FUN_100281c9 @ 100281c9 ==== 
 * signature: undefined __stdcall FUN_100281c9(COLORREF param_1, undefined4 param_2)
 * body: 100281c9-100281fc
 */

void FUN_100281c9(COLORREF param_1,undefined4 param_2)

{
  FUN_10021fea(&DAT_1002aec8);
  DAT_1002aec8 = CreateSolidBrush(param_1);
  DAT_1002aecc = param_2;
  if (DAT_1002aec8 == (HBRUSH)0x0) {
    FUN_100217f1();
  }
  return;
}


