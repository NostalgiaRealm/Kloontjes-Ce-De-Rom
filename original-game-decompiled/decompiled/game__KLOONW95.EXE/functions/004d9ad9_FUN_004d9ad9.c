
/* ==== FUN_004d9ad9 @ 004d9ad9 ==== 
 * signature: undefined __stdcall FUN_004d9ad9(byte param_1)
 * body: 004d9ad9-004d9b24
 */

void FUN_004d9ad9(byte param_1)

{
  int *piVar1;
  
  if (*(short *)(DAT_005365d0 + 6) < 0) {
    if (param_1 < 2) {
      piVar1 = *(int **)(DAT_005365d0 + 0x3a);
    }
    else if (param_1 == 2) {
      piVar1 = *(int **)(DAT_005365d0 + 0x20);
    }
    else {
      if (param_1 != 4) {
        return;
      }
      piVar1 = *(int **)(DAT_005365d0 + 0x3e);
    }
    FUN_004d9a8f(piVar1);
  }
  return;
}


