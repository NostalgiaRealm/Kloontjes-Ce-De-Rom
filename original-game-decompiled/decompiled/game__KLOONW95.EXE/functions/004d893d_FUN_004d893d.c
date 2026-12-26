
/* ==== FUN_004d893d @ 004d893d ==== 
 * signature: undefined __stdcall FUN_004d893d(int param_1)
 * body: 004d893d-004d895f
 */

void FUN_004d893d(int param_1)

{
  *(int *)(DAT_005365d0 + 0x4c) = param_1;
  if (param_1 == 0) {
    SetTextJustification(DAT_0052adb8,0,0);
  }
  return;
}


