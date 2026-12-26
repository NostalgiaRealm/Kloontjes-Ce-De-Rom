
/* ==== FUN_004d9f64 @ 004d9f64 ==== 
 * signature: short __stdcall FUN_004d9f64(int param_1)
 * body: 004d9f64-004d9f85
 */

short FUN_004d9f64(int param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&DAT_005364d0)[sVar1] == param_1) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x40);
  return -1;
}


