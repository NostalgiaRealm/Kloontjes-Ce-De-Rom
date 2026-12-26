
/* ==== FUN_004a375f @ 004a375f ==== 
 * signature: undefined __stdcall FUN_004a375f(uint param_1)
 * body: 004a375f-004a3810
 */

void FUN_004a375f(uint param_1)

{
  DAT_005299ec = 0;
  DAT_0053529c = 0;
  DAT_005352a0 = (param_1 & 0x1000000) == 0;
  *(undefined1 *)(DAT_0052d490 + 0x7e3) = 0;
  if ((param_1 & 0x20000000) == 0) {
    FUN_004285b3(0);
  }
  else {
    FUN_004285b3(1);
    FUN_004285c5(0);
  }
  if ((param_1 & 0x80000000) != 0) {
    FUN_004a46b7();
  }
  FUN_004bcfd1((param_1 & 0x2000000) == 0);
  if ((DAT_0052e5c3 == '\0') || ((param_1 & 0x40000000) == 0)) {
    if ((param_1 & 0x10000000) == 0) {
      FUN_0043bcc8();
    }
  }
  else {
    FUN_004a52a0();
    DAT_005299ec = 1;
  }
  return;
}


