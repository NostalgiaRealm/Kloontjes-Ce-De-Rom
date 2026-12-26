
/* ==== FUN_004f6791 @ 004f6791 ==== 
 * signature: undefined4 __stdcall FUN_004f6791(void)
 * body: 004f6791-004f6866
 */

uint FUN_004f6791(void)

{
  undefined4 in_EAX;
  uint uVar1;
  short sVar2;
  
  sVar2 = *(short *)(DAT_0052d490 + 0x8a);
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar2);
  if (*(short *)(DAT_0052e60a + 0x5f1a) == sVar2) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    if (sVar2 == -1) {
      *(short *)(DAT_0052d490 + 0x8a) = -2;
    }
    else {
      *(undefined1 *)(DAT_0052d490 + 0x7db) = 1;
      *(undefined1 *)(DAT_0052d490 + 0x7dd) = 0;
      *(undefined1 *)(DAT_0052d490 + 0x80a) = 1;
      if (DAT_0052e590 == '\0') {
        *(undefined1 *)(DAT_0052d490 + 0x808) = 2;
        FUN_004f4a5f(0x10,'\x01');
      }
      *(undefined1 *)(DAT_0052d490 + 0x80a) = 0;
      if (*(short *)(DAT_0052d490 + 0x8a) == *(short *)(DAT_0052e60a + 0x5f1a)) {
        return DAT_0052d490 & 0xffffff00;
      }
      uVar1 = DAT_0052d490;
      if (*(char *)(DAT_0052d490 + 0x7dd) == '\0') {
        if (*(char *)(DAT_0052e60a + 0x5f33) == '\0') {
          sVar2 = *(short *)(DAT_0052e60a + 0x5f1a) + 1;
        }
        else {
          sVar2 = 1;
        }
        uVar1 = FUN_00438be4(DAT_0052e60a,sVar2);
      }
    }
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1;
}


