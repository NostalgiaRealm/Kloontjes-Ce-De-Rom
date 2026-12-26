
/* ==== FUN_004a910f @ 004a910f ==== 
 * signature: short __stdcall FUN_004a910f(short param_1)
 * body: 004a910f-004a9146
 */

short FUN_004a910f(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00529b3c) {
    do {
      if (*(short *)(sVar1 * 6 + 4 + DAT_00529b40) == param_1) {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00529b3c);
  }
  return -1;
}


