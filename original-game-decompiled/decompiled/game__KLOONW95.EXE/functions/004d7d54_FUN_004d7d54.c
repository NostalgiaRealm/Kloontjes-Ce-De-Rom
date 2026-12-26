
/* ==== FUN_004d7d54 @ 004d7d54 ==== 
 * signature: undefined __stdcall FUN_004d7d54(short param_1, short param_2)
 * body: 004d7d54-004d7df6
 */

void FUN_004d7d54(short param_1,short param_2)

{
  short sVar1;
  
  if (*(short *)(DAT_0052adb4 + 0x40) != param_1) {
    *(short *)(DAT_0052adb4 + 0x40) = param_1;
    SetROP2(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x40));
  }
  sVar1 = FUN_004cbc94();
  if (sVar1 != 0) {
    if (-1 < param_2) {
      FUN_004c6029(param_2,1);
    }
    if ((*(byte *)(DAT_0052adb4 + 0x49) & 0x80) == 0) {
      FUN_004da232();
    }
    FUN_004d5f1d(DAT_0052adb8,DAT_0052a7e8,(int)sVar1);
  }
  FUN_004cbaa6();
  return;
}


