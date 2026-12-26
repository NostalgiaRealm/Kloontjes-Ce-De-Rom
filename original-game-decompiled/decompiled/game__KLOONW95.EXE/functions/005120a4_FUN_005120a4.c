
/* ==== FUN_005120a4 @ 005120a4 ==== 
 * signature: float10 __stdcall FUN_005120a4(void)
 * body: 005120a4-005120c1
 */

float10 FUN_005120a4(void)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  float10 in_ST1;
  float10 extraout_ST1;
  
  do {
    if (DAT_0052bb1c == 1) {
      in_ST1 = FUN_005185ac();
      in_ST0 = extraout_ST1;
    }
    else {
      in_ST1 = in_ST1 - (float10)(unkint10)(in_ST1 / in_ST0) * in_ST0;
    }
  } while ((in_FPUStatusWord & 0x400) != 0);
  return in_ST1;
}


