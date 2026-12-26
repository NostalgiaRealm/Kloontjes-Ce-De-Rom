
/* ==== FUN_00404ed4 @ 00404ed4 ==== 
 * signature: undefined __stdcall FUN_00404ed4(int * param_1)
 * body: 00404ed4-00404f13
 */

void FUN_00404ed4(int *param_1)

{
  FUN_00431cf2(0x34,0x13,DAT_0052e60a);
  FUN_004fe283(*(int *)(*param_1 + 8));
  FUN_004f3ffb(0x13);
  if (*(int *)(*param_1 + 8) == DAT_0052e58c) {
    DAT_0052e58c = 0;
  }
  return;
}


