
/* ==== FUN_004d6092 @ 004d6092 ==== 
 * signature: undefined __stdcall FUN_004d6092(short param_1, short param_2, int * param_3)
 * body: 004d6092-004d6157
 */

void FUN_004d6092(short param_1,short param_2,int *param_3)

{
  short sVar1;
  POINT *pPVar2;
  HGLOBAL local_8;
  
  if (*(short *)(DAT_0052adb4 + 0x40) != param_1) {
    *(short *)(DAT_0052adb4 + 0x40) = param_1;
    SetROP2(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x40));
  }
  if (*(short *)(DAT_0052adb4 + 0x46) != 2) {
    *(short *)(DAT_0052adb4 + 0x46) = 2;
    SetBkMode(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x46));
  }
  if (param_2 != 0xffff) {
    FUN_004c6029(param_2,1);
  }
  if ((*(byte *)(DAT_0052adb4 + 0x49) & 0x80) == 0) {
    FUN_004da232();
  }
  sVar1 = FUN_004d5f69(param_3,&local_8);
  if (local_8 != (HGLOBAL)0x0) {
    pPVar2 = GlobalLock(local_8);
    FUN_004d5f1d(DAT_0052adb8,pPVar2,(int)sVar1);
    GlobalUnlock(local_8);
    FUN_004a865f(local_8);
  }
  return;
}


