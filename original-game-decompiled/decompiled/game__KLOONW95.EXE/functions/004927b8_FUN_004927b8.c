
/* ==== FUN_004927b8 @ 004927b8 ==== 
 * signature: undefined __stdcall FUN_004927b8(short param_1, short param_2)
 * body: 004927b8-004927f7
 */

void FUN_004927b8(short param_1,short param_2)

{
  if (param_2 == 0) {
    param_2 = 0;
  }
  else if (param_2 == 1) {
    param_2 = 2;
  }
  else if (param_2 == 2) {
    param_2 = 1;
  }
  *(short *)(param_1 * 0x18 + 10 + *(int *)*DAT_0052d490) = param_2;
  return;
}


