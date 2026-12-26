
/* ==== FUN_004f4ec4 @ 004f4ec4 ==== 
 * signature: undefined __stdcall FUN_004f4ec4(void)
 * body: 004f4ec4-004f4f6f
 */

void FUN_004f4ec4(void)

{
  if (*(char *)(DAT_0052d490 + 0x7eb) == '\0') {
    *(char *)(DAT_0052d490 + 0x7eb) = '\x01';
    *(undefined1 *)(DAT_0052d490 + 0x7ec) = 1;
    if (DAT_00535fb4 == '\0') {
      FUN_004f3ffb(0xd);
    }
    *(undefined1 *)(DAT_0052d490 + 0x7eb) = 0;
    FUN_004f8232(DAT_0052e60a,0);
    if (DAT_00535fb4 == '\0') {
      FUN_00431d1f(0x2d,*(int *)(DAT_0052e60a + 0x54ba),*(int *)(DAT_0052e60a + 0x54be),
                   *(int *)(DAT_0052e60a + 0x54c2),*(int *)(DAT_0052e60a + 0x54c6),&DAT_00531902,
                   DAT_0052e60a);
    }
    FUN_00438cc9(DAT_0052e60a);
    if (DAT_00535fb4 == '\0') {
      FUN_0049bd77(-1,0);
    }
    else {
      FUN_00434dcb();
    }
  }
  FUN_004f719a();
  return;
}


