
/* ==== FUN_004b6562 @ 004b6562 ==== 
 * signature: HDC __stdcall FUN_004b6562(HDC param_1)
 * body: 004b6562-004b657e
 */

HDC FUN_004b6562(HDC param_1)

{
  HDC pHVar1;
  
  pHVar1 = CreateCompatibleDC(param_1);
  if (pHVar1 != (HDC)0x0) {
    FUN_004b62d1(pHVar1);
  }
  return pHVar1;
}


