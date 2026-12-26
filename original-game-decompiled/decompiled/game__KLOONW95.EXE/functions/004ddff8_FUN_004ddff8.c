
/* ==== FUN_004ddff8 @ 004ddff8 ==== 
 * signature: undefined __stdcall FUN_004ddff8(uint * param_1)
 * body: 004ddff8-004de048
 */

void FUN_004ddff8(uint *param_1)

{
  if ((param_1 != *(uint **)(DAT_005365d0 + 0x3a)) &&
     (*(uint **)(DAT_0052adb4 + 0x180) == *(uint **)(DAT_005365d0 + 0x3a))) {
    FUN_0042a2fc(*(uint **)(DAT_0052adb4 + 0x180));
    *(undefined4 *)(DAT_0052adb4 + 0x180) = 0;
  }
  *(uint **)(DAT_005365d0 + 0x3a) = param_1;
  *(ushort *)(DAT_0052adb4 + 0xfe) = *(ushort *)(DAT_0052adb4 + 0xfe) & 0xfffe;
  return;
}


