
/* ==== FUN_00467030 @ 00467030 ==== 
 * signature: undefined __stdcall FUN_00467030(int param_1)
 * body: 00467030-00467083
 */

void FUN_00467030(int param_1)

{
  if ((DAT_005340d4 == 0) && (DAT_005340cc == 0)) {
    if (*(short *)(param_1 + 4) < 0) {
      DAT_005340cc = *(short *)(param_1 + 0x20);
      if ((1 < *(short *)(param_1 + 0x20)) && (*(short *)(param_1 + 0x20) < 9)) {
        FUN_00466fee(*(uint **)(param_1 + 0x2a),DAT_005340cc);
      }
    }
    else {
      DAT_005340cc = 1;
    }
  }
  return;
}


