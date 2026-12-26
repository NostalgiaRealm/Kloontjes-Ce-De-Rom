
/* ==== FUN_004dae7e @ 004dae7e ==== 
 * signature: undefined __stdcall FUN_004dae7e(short * param_1, short * param_2)
 * body: 004dae7e-004daed2
 */

void FUN_004dae7e(short *param_1,short *param_2)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = MulDiv((int)*param_1,(int)*(short *)(DAT_0052adb4 + 0x26),
                   (int)*(short *)(DAT_0052adb4 + 0x16));
    *param_1 = (short)iVar1;
  }
  if (*param_2 != 0) {
    iVar1 = MulDiv((int)*param_2,(int)*(short *)(DAT_0052adb4 + 0x28),
                   (int)*(short *)(DAT_0052adb4 + 0x18));
    *param_2 = (short)iVar1;
  }
  return;
}


