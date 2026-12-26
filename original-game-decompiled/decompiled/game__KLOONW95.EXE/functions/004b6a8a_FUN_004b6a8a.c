
/* ==== FUN_004b6a8a @ 004b6a8a ==== 
 * signature: undefined __stdcall FUN_004b6a8a(undefined4 * param_1)
 * body: 004b6a8a-004b6aba
 */

void FUN_004b6a8a(undefined4 *param_1)

{
  HGDIOBJ ho;
  
  if ((HDC)*param_1 != (HDC)0x0) {
    ho = SelectObject((HDC)*param_1,DAT_005367a0);
    DeleteObject(ho);
    DeleteDC((HDC)*param_1);
    *param_1 = 0;
  }
  return;
}


