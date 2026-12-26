
/* ==== FUN_004bc3b6 @ 004bc3b6 ==== 
 * signature: undefined __stdcall FUN_004bc3b6(void)
 * body: 004bc3b6-004bc57b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bc3b6(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0052ad1c;
  DAT_0052ad1c = 0;
  DAT_00536fb0 = FUN_004c54d1(DAT_0052adb8,DAT_005367a0);
  if ((DAT_00536fb0 == (HGDIOBJ)0x0) || (*(HGDIOBJ *)(DAT_0052adb4 + 0x4e) != DAT_00536fb0)) {
    DAT_00534f58 = 0;
  }
  else {
    DAT_00534f58 = 1;
    *(int *)(DAT_0052adb4 + 0x4e) = 0;
  }
  SetRect((LPRECT)&DAT_00536fd4,0,0,0,0);
  _DAT_00536fdc = *(undefined4 *)(**(int **)(DAT_005365d0 + 0x1c) + 2);
  _DAT_00536fe0 = *(undefined4 *)(**(int **)(DAT_005365d0 + 0x1c) + 6);
  DAT_00536fe4._2_2_ = 0;
  DAT_00536fe4._0_2_ = 0;
  DAT_00536fe8._2_2_ = 0;
  DAT_00527edc = 0;
  DAT_00536fe8._0_2_ = 0;
  DAT_00527ee4 = 0;
  DAT_00527ee0 = 0;
  if (*(short *)(DAT_005365d0 + 6) < 0) {
    DAT_00536fb4 = *(undefined4 *)(DAT_005365d0 + 0x20);
    DAT_00536fb8 = *(undefined4 *)(DAT_005365d0 + 0x3a);
    DAT_00536fbc = *(undefined4 *)(DAT_005365d0 + 0x3e);
    FID_conflict__memcpy(&DAT_00536fc0,DAT_00537338,8);
  }
  else {
    DAT_00536fb4 = 0;
    DAT_00536fb8 = 0;
    DAT_00536fbc = 0;
  }
  DAT_00534f54 = 0xffff;
  DAT_00534f2c = 0;
  DAT_00534f50 = 0;
  DAT_00534f18 = *(undefined4 *)(DAT_005365d0 + 0x30);
  *(undefined4 *)(DAT_005365d0 + 0x30) = 0;
  *(undefined4 *)(DAT_0052adb4 + 0x36) = *(undefined4 *)(DAT_005365d0 + 0x30);
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    FUN_004dab36((short *)(DAT_0052adb4 + 0x38),(short *)(DAT_0052adb4 + 0x36));
  }
  DAT_00534f20 = (int)*(short *)(DAT_005365d0 + 0x12);
  DAT_00534f24 = (int)*(short *)(DAT_005365d0 + 0x10);
  *(byte *)(DAT_0052adb4 + 0x48) = *(byte *)(DAT_0052adb4 + 0x48) | 1;
  *(undefined4 *)(DAT_0052adb4 + 0x130) = 0;
  *(undefined4 *)(DAT_0052adb4 + 0x134) = DAT_0052ad68;
  FUN_004de049(1,1);
  FUN_004ddedf(8);
  DAT_0052ad1c = uVar1;
  FUN_004bae1e(0,0,(byte *)0x0);
  return;
}


