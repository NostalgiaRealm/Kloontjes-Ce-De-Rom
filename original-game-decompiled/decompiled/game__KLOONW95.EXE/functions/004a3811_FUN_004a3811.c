
/* ==== FUN_004a3811 @ 004a3811 ==== 
 * signature: undefined __stdcall FUN_004a3811(uint param_1)
 * body: 004a3811-004a384b
 */

void FUN_004a3811(uint param_1)

{
  if (DAT_005299ec == '\0') {
    FUN_004bd245();
    DAT_005299f0 = 0;
    if ((param_1 & 0x10000000) != 0) {
      DAT_0053529c = 1;
    }
    if ((param_1 & 0x20000000) == 0) {
      FUN_004285b3(0);
    }
  }
  else {
    FUN_004a52d5();
  }
  return;
}


