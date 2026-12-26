
/* ==== FUN_004d761e @ 004d761e ==== 
 * signature: undefined __stdcall FUN_004d761e(int * param_1, short param_2, short param_3)
 * body: 004d761e-004d766f
 */

void FUN_004d761e(int *param_1,short param_2,short param_3)

{
  HRGN hrgn;
  tagRECT local_14;
  
  hrgn = *(HRGN *)(*param_1 + 10);
  if ((DAT_0052addc == hrgn) || (DAT_0052ade0 == hrgn)) {
    FUN_004dd934((short *)(*param_1 + 2),param_2,param_3);
  }
  else {
    OffsetRgn(hrgn,(int)param_2,(int)param_3);
    FUN_004d6e52(param_1,&local_14);
  }
  return;
}


