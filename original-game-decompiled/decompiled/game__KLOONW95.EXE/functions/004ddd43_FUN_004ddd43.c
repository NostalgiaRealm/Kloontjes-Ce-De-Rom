
/* ==== FUN_004ddd43 @ 004ddd43 ==== 
 * signature: undefined __stdcall FUN_004ddd43(void)
 * body: 004ddd43-004ddd7a
 */

void FUN_004ddd43(void)

{
  if (*(short *)(DAT_005365d0 + 6) < 0) {
    DAT_0052adc8 = DAT_00536734;
    if (*(int **)(DAT_005365d0 + 2) != (int *)0x0) {
      DAT_0052adc8 = *(undefined2 *)(**(int **)(DAT_005365d0 + 2) + 0x20);
    }
  }
  else {
    DAT_0052adc8 = 1;
  }
  return;
}


