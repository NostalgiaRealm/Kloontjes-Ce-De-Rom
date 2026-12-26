
/* ==== FUN_004c78c3 @ 004c78c3 ==== 
 * signature: undefined __stdcall FUN_004c78c3(void)
 * body: 004c78c3-004c7996
 */

void FUN_004c78c3(void)

{
  if ((*(byte *)(DAT_0052adb4 + 0x49) & 0x80) == 0) {
    FUN_004da232();
  }
  if (*(HGDIOBJ *)(DAT_0052adb4 + 0x4a) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(DAT_0052adb4 + 0x4a));
  }
  FUN_004deeb8();
  *(undefined2 *)(DAT_0052adb4 + 0x40) = DAT_00535328;
  *(undefined2 *)(DAT_0052adb4 + 0x46) = DAT_0053532a;
  *(undefined2 *)(DAT_0052adb4 + 0x48) = DAT_0053532c;
  *(undefined4 *)(DAT_0052adb4 + 0x4a) = DAT_0053532e;
  *(undefined4 *)(DAT_0052adb4 + 0x10e) = DAT_00535332;
  *(undefined4 *)(DAT_0052adb4 + 0x116) = DAT_00535336;
  *(undefined4 *)(DAT_0052adb4 + 0x11a) = DAT_0053533a;
  *(undefined4 *)(DAT_0052adb4 + 0x11e) = DAT_0053533e;
  *(undefined4 *)(DAT_0052adb4 + 0x122) = DAT_00535342;
  *(undefined2 *)(DAT_0052adb4 + 300) = DAT_00535346;
  return;
}


