
/* ==== FUN_004c98c4 @ 004c98c4 ==== 
 * signature: undefined __stdcall FUN_004c98c4(HGLOBAL param_1)
 * body: 004c98c4-004c98ec
 */

void FUN_004c98c4(HGLOBAL param_1)

{
  if (param_1 != (HGLOBAL)0x0) {
    if (param_1 != DAT_0052a7d0) {
      GlobalUnlock(param_1);
      FUN_004a865f(param_1);
    }
    DAT_0052a7d4 = DAT_0052a7d4 + -1;
  }
  return;
}


