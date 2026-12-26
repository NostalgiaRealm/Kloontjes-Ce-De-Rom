
/* ==== FUN_004dd7fb @ 004dd7fb ==== 
 * signature: undefined __stdcall FUN_004dd7fb(short param_1, short param_2)
 * body: 004dd7fb-004dd833
 */

void FUN_004dd7fb(short param_1,short param_2)

{
  FUN_004da4de(param_1,param_2);
  if (-1 < *(short *)(DAT_005365d0 + 0x42)) {
    MoveToEx(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x38),(int)*(short *)(DAT_0052adb4 + 0x36),
             (LPPOINT)0x0);
  }
  return;
}


