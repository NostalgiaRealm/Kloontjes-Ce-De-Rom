
/* ==== FUN_00494b28 @ 00494b28 ==== 
 * signature: undefined __stdcall FUN_00494b28(int param_1)
 * body: 00494b28-00494b7a
 */

void FUN_00494b28(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0049497f();
  *(undefined1 *)(iVar1 + 6) = 0xf6;
  *(short *)(iVar1 + 4) = (short)param_1;
  if ((*(char *)(DAT_0052e60a + 0x5f2b) == '\0') && ((*(byte *)(DAT_0052e60a + 0x5f21) & 1) != 0)) {
    *(undefined1 *)(DAT_0052e60a + 0xfc6) = *(undefined1 *)(iVar1 + 6);
  }
  if (param_1 == 0) {
    *(byte *)(DAT_0052e60a + 0x2ef8) = *(byte *)(DAT_0052e60a + 0x2ef8) & 0xfd;
  }
  else {
    *(byte *)(DAT_0052e60a + 0x2ef8) = *(byte *)(DAT_0052e60a + 0x2ef8) | 2;
  }
  return;
}


