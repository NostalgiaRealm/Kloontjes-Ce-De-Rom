
/* ==== FUN_004b3b52 @ 004b3b52 ==== 
 * signature: short __stdcall FUN_004b3b52(undefined4 * param_1, short param_2)
 * body: 004b3b52-004b3b89
 */

short FUN_004b3b52(undefined4 *param_1,short param_2)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 1;
  sVar1 = *(short *)(*(int *)*param_1 + 8);
  if (0 < sVar1) {
    do {
      if (*(short *)(sVar2 * 0x18 + 8 + *(int *)*param_1) == param_2) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 <= sVar1);
  }
  return 0;
}


