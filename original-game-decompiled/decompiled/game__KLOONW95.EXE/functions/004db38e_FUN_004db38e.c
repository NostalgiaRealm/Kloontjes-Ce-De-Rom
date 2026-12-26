
/* ==== FUN_004db38e @ 004db38e ==== 
 * signature: undefined __stdcall FUN_004db38e(void)
 * body: 004db38e-004db4e5
 */

void FUN_004db38e(void)

{
  *(short *)(DAT_0052adb4 + 0x1a) = DAT_005369ea;
  *(short *)(DAT_0052adb4 + 0x1c) = DAT_005369e8;
  *(short *)(DAT_0052adb4 + 0x16) = DAT_005369ee - DAT_005369ea;
  *(short *)(DAT_0052adb4 + 0x18) = DAT_005369ec - DAT_005369e8;
  *(undefined2 *)(DAT_0052adb4 + 0x1e) = 0;
  *(undefined2 *)(DAT_0052adb4 + 0x20) = 0;
  *(undefined2 *)(DAT_0052adb4 + 0x22) = 0;
  *(undefined2 *)(DAT_0052adb4 + 0x24) = 0;
  *(short *)(DAT_0052adb4 + 0x2a) = DAT_005369b2;
  *(short *)(DAT_0052adb4 + 0x2c) = DAT_005369b0;
  *(short *)(DAT_0052adb4 + 0x26) = DAT_005369b6 - DAT_005369b2;
  *(short *)(DAT_0052adb4 + 0x28) = DAT_005369b4 - DAT_005369b0;
  *(undefined2 *)(DAT_0052adb4 + 0x2e) = 0;
  *(undefined2 *)(DAT_0052adb4 + 0x30) = 0;
  *(undefined2 *)(DAT_0052adb4 + 0x32) = 0;
  *(undefined2 *)(DAT_0052adb4 + 0x34) = 0;
  if ((*(short *)(DAT_0052adb4 + 0x26) == *(short *)(DAT_0052adb4 + 0x16)) &&
     (*(short *)(DAT_0052adb4 + 0x28) == *(short *)(DAT_0052adb4 + 0x18))) {
    *(undefined4 *)(DAT_0052adb4 + 0x12) = 0;
  }
  else {
    *(undefined4 *)(DAT_0052adb4 + 0x12) = 1;
  }
  if ((((*(int *)(DAT_0052adb4 + 0x12) == 0) && (*(short *)(DAT_0052adb4 + 0x1a) == 0)) &&
      (*(short *)(DAT_0052adb4 + 0x1c) == 0)) &&
     ((*(short *)(DAT_0052adb4 + 0x2a) == 0 && (*(short *)(DAT_0052adb4 + 0x2c) == 0)))) {
    *(undefined4 *)(DAT_0052adb4 + 0xe) = 0;
  }
  else {
    *(undefined4 *)(DAT_0052adb4 + 0xe) = 1;
  }
  FUN_004db1de();
  return;
}


