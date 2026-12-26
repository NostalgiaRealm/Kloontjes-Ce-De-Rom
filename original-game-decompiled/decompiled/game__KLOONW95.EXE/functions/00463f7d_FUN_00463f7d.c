
/* ==== FUN_00463f7d @ 00463f7d ==== 
 * signature: short __stdcall FUN_00463f7d(short param_1, short * param_2)
 * body: 00463f7d-00463fab
 */

short FUN_00463f7d(short param_1,short *param_2)

{
  short sVar1;
  
  sVar1 = 1;
  if (0 < *param_2) {
    do {
      if (param_2[sVar1] == param_1) {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *param_2);
  }
  return 0;
}


