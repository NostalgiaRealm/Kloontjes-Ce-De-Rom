
/* ==== FUN_004f3fa8 @ 004f3fa8 ==== 
 * signature: undefined __stdcall FUN_004f3fa8(undefined2 * param_1, byte * param_2)
 * body: 004f3fa8-004f3fdd
 */

void FUN_004f3fa8(undefined2 *param_1,byte *param_2)

{
  if (DAT_00535fe8 == 0) {
    *param_1 = 0;
  }
  else {
    *param_1 = 0xffff;
    FUN_00503ab3(param_2,DAT_00535fe8,DAT_00535fd0);
  }
  return;
}


