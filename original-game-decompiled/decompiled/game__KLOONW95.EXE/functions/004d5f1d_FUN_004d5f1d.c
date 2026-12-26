
/* ==== FUN_004d5f1d @ 004d5f1d ==== 
 * signature: undefined __stdcall FUN_004d5f1d(HDC param_1, POINT * param_2, int param_3)
 * body: 004d5f1d-004d5f68
 */

void FUN_004d5f1d(HDC param_1,POINT *param_2,int param_3)

{
  if (DAT_0052ac80 != 0) {
    FUN_004d5e88();
  }
  if (*(short *)(DAT_0052adb4 + 0x46) != 2) {
    *(short *)(DAT_0052adb4 + 0x46) = 2;
    SetBkMode(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x46));
  }
  Polygon(param_1,param_2,param_3);
  return;
}


