
/* ==== FUN_00472248 @ 00472248 ==== 
 * signature: undefined __stdcall FUN_00472248(short param_1)
 * body: 00472248-00472279
 */

void FUN_00472248(short param_1)

{
  short sVar1;
  
  if (param_1 < 3) {
    param_1 = 3;
  }
  sVar1 = 1;
  if (0 < param_1) {
    do {
      sVar1 = sVar1 * 2;
    } while (sVar1 <= param_1);
  }
  FUN_0047227a(sVar1 + -1,(param_1 >> 1) + sVar1 + -1);
  return;
}


