
/* ==== FUN_004f6867 @ 004f6867 ==== 
 * signature: undefined __stdcall FUN_004f6867(void)
 * body: 004f6867-004f68b5
 */

void FUN_004f6867(void)

{
  short sVar1;
  
  sVar1 = *(short *)(DAT_0052d490 + 0x806);
  if (sVar1 < 2) {
    *(short *)(DAT_0052d490 + 0x806) = sVar1 + 1;
    if (*(char *)(DAT_0052d490 + 0x4f) != '\0') {
      FUN_004f3ffb(0xe);
    }
    FUN_004f4a5f(0xf,'\x01');
    *(undefined1 *)(DAT_0052d490 + 0x808) = 1;
    *(short *)(DAT_0052d490 + 0x806) = *(short *)(DAT_0052d490 + 0x806) + -1;
  }
  return;
}


