
/* ==== FUN_004bb1b7 @ 004bb1b7 ==== 
 * signature: undefined __stdcall FUN_004bb1b7(short param_1)
 * body: 004bb1b7-004bb2a3
 */

void FUN_004bb1b7(short param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined4 unaff_EBP;
  ushort uVar3;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar3 = 0;
  if (param_1 != 0x2a) {
    uVar1 = FUN_004401dd();
    uVar3 = (ushort)uVar1 & 0xff;
  }
  uVar2 = 0;
  if (param_1 != 0x29) {
    uVar1 = FUN_004401dd();
    uVar2 = (ushort)uVar1 & 0xff;
  }
  if (((uVar2 == 0) && (*(short *)(DAT_005365d0 + 0x32) == DAT_00534f2c._2_2_)) &&
     (*(short *)(DAT_005365d0 + 0x30) == (short)DAT_00534f2c)) {
    if ((DAT_00534f54 + -0x14 <= (int)(short)uVar3) && ((int)(short)uVar3 <= DAT_00534f54 + 2)) {
      *(undefined4 *)(DAT_005365d0 + 0x30) = DAT_00534f50;
      *(undefined4 *)(DAT_0052adb4 + 0x36) = *(undefined4 *)(DAT_005365d0 + 0x30);
      if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
        FUN_004dab36((short *)(DAT_0052adb4 + 0x38),(short *)(DAT_0052adb4 + 0x36));
      }
      goto LAB_004bb296;
    }
  }
  DAT_00536fe8._0_2_ = (short)DAT_00536fe8 + uVar2;
  DAT_00536fe8._2_2_ = DAT_00536fe8._2_2_ + uVar3;
  DAT_00536fe4 = DAT_00536fe8;
  local_8 = (short)DAT_00536fe8;
  sStack_6 = DAT_00536fe8._2_2_;
  FUN_004dd715(&local_8,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
  FUN_004dd8a0(sStack_6,local_8);
LAB_004bb296:
  FUN_004bb122();
  return;
}


