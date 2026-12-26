
/* ==== FUN_004a4b49 @ 004a4b49 ==== 
 * signature: undefined __stdcall FUN_004a4b49(void)
 * body: 004a4adb-004a4adb;004a4b49-004a4ba1
 */

void FUN_004a4b49(void)

{
  DAT_00534a88 = 1;
  if (DAT_00531902 == 1) {
    FUN_004a4b15();
  }
  else if (DAT_00531902 == 2) {
    FUN_004f5565();
  }
  else if ((DAT_00531902 == 3) || (DAT_00531902 == 5)) {
    if (DAT_00535f9c == '\0') {
      FUN_004f61d0();
    }
  }
  else if (DAT_00531902 == 6) {
    FUN_004a4adc();
  }
  else if (DAT_00531902 == 8) {
    return;
  }
  return;
}


