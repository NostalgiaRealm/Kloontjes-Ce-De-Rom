
/* ==== FUN_004f392d @ 004f392d ==== 
 * signature: undefined __stdcall FUN_004f392d(undefined2 param_1, undefined2 param_2)
 * body: 004f392d-004f3993
 */

void FUN_004f392d(undefined2 param_1,undefined2 param_2)

{
  *(undefined1 *)(DAT_0052d490 + 0x7e2) = 1;
  *(undefined1 *)(DAT_0052d490 + 0x7e3) = 1;
  if (*(short *)(DAT_0052d490 + 0x804) == 1) {
    DAT_00535fb4 = 1;
    DAT_00535fe8 = param_1;
    DAT_00535fd0 = param_2;
    FUN_004be198();
  }
  else {
    *(undefined1 *)(DAT_0052e60a + 0x5f31) = 0;
    *(undefined1 *)(DAT_0052e60a + 0x5f2e) = 0;
  }
  return;
}


