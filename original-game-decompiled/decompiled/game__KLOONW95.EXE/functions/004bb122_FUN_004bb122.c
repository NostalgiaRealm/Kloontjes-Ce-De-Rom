
/* ==== FUN_004bb122 @ 004bb122 ==== 
 * signature: bool __stdcall FUN_004bb122(void)
 * body: 004bb122-004bb1b6
 */

bool FUN_004bb122(void)

{
  uint uVar1;
  undefined4 unaff_ESI;
  
  DAT_00534f2c = *(undefined4 *)(DAT_005365d0 + 0x30);
  uVar1 = FUN_004401dd();
  (*DAT_00536ff4)(&DAT_00534f60,(ushort)(byte)uVar1);
  FUN_004d96e5(0x534f60,0,CONCAT22((short)((uint)unaff_ESI >> 0x10),(ushort)(byte)uVar1));
  DAT_00534f54 = *(short *)(DAT_005365d0 + 0x32) - DAT_00534f2c._2_2_;
  DAT_00534f50 = *(undefined4 *)(DAT_005365d0 + 0x30);
  *(undefined4 *)(DAT_005365d0 + 0x30) = DAT_00534f2c;
  *(undefined4 *)(DAT_0052adb4 + 0x36) = *(undefined4 *)(DAT_005365d0 + 0x30);
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    FUN_004dab36((short *)(DAT_0052adb4 + 0x38),(short *)(DAT_0052adb4 + 0x36));
  }
  return (uVar1 & 1) == 0;
}


