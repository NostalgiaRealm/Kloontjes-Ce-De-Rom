
/* ==== FUN_004d5edb @ 004d5edb ==== 
 * signature: undefined __stdcall FUN_004d5edb(HDC param_1, POINT * param_2, INT * param_3, int param_4)
 * body: 004d5edb-004d5f1c
 */

void FUN_004d5edb(HDC param_1,POINT *param_2,INT *param_3,int param_4)

{
  if (*(short *)(DAT_0052adb4 + 0x46) != 2) {
    *(short *)(DAT_0052adb4 + 0x46) = 2;
    SetBkMode(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x46));
  }
  PolyPolygon(param_1,param_2,param_3,param_4);
  return;
}


