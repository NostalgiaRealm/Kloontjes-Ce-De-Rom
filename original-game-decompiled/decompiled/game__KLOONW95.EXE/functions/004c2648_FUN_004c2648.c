
/* ==== FUN_004c2648 @ 004c2648 ==== 
 * signature: undefined __stdcall FUN_004c2648(short param_1, short param_2, undefined4 * param_3, ushort param_4, short param_5)
 * body: 004c2648-004c26e2
 */

void FUN_004c2648(short param_1,short param_2,undefined4 *param_3,ushort param_4,short param_5)

{
  short sVar1;
  
  if (*(short *)(DAT_0052adb4 + 0x40) != param_1) {
    *(short *)(DAT_0052adb4 + 0x40) = param_1;
    SetROP2(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x40));
  }
  sVar1 = FUN_004cbad7(*param_3,param_3[1],param_4,param_5,(uint)(param_5 != 0x168));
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


