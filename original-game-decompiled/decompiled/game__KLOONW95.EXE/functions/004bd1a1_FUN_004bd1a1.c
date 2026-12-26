
/* ==== FUN_004bd1a1 @ 004bd1a1 ==== 
 * signature: undefined __stdcall FUN_004bd1a1(char param_1)
 * body: 004bd1a1-004bd244
 */

void FUN_004bd1a1(char param_1)

{
  if (DAT_0052d490 == &DAT_0052e626) {
    FUN_00458950(1,5,0);
  }
  if (DAT_0052e5e2 != '\0') {
    if (param_1 == '\0') {
      FUN_004ea7e2();
    }
    else {
      FUN_004eadc8(*(short *)(DAT_0052d490 + 0x804));
    }
    if (DAT_0052e5ee != 0) {
      FUN_004ead95();
    }
  }
  FUN_00402988(DAT_0052e60a);
  FUN_004a1e7f((-(uint)(DAT_0052d490 == &DAT_0052e626) & 0xfffffffa) + 7);
  *(undefined1 *)(DAT_0052e60a + 0x5f31) = 0;
  *(undefined1 *)(DAT_0052e60a + 0x5f2e) = 0;
  DAT_0052d494 = 0;
  *(byte *)(DAT_0052e60a + 0x5f20) = *(byte *)(DAT_0052e60a + 0x5f20) & 0x9f;
  return;
}


