
/* ==== FUN_004deaf5 @ 004deaf5 ==== 
 * signature: undefined __stdcall FUN_004deaf5(short param_1, short param_2)
 * body: 004deaf5-004deb64
 */

void FUN_004deaf5(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = param_1 - *(short *)(DAT_005365d0 + 0x12);
  sVar2 = param_2 - *(short *)(DAT_005365d0 + 0x10);
  FUN_004dd934((short *)(DAT_005365d0 + 0x10),sVar1,sVar2);
  FUN_004de887(param_1,param_2);
  FUN_004d761e(*(int **)(DAT_005365d0 + 0x18),sVar1,sVar2);
  FUN_004de868(*(undefined4 **)(DAT_005365d0 + 0x1c));
  if (*(short *)(DAT_0052adb4 + 0x16e) != 0) {
    FUN_004c631d();
  }
  FUN_004dd834(0,0);
  return;
}


