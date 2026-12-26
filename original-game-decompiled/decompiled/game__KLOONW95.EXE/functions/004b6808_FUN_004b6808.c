
/* ==== FUN_004b6808 @ 004b6808 ==== 
 * signature: undefined __stdcall FUN_004b6808(int param_1, int param_2, ushort param_3)
 * body: 004b6808-004b6982
 */

void FUN_004b6808(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  DWORD rop;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(DAT_0052adb4 + 0x174) != 0) {
    *(int *)(DAT_0052adb4 + 0x174) = 0;
    FUN_004b657f(DAT_0052adcc);
    *(undefined4 *)(*DAT_0052adcc + 0x34) = 0;
    FUN_004deaf5(*(short *)(DAT_0052adb4 + 0x17c),*(short *)(DAT_0052adb4 + 0x17e));
    local_c = *(undefined4 *)(*DAT_0052adcc + 6);
    local_8 = *(undefined4 *)(*DAT_0052adcc + 10);
    if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
      FUN_004da9ef((short *)&local_c);
    }
    if (param_1 != 0) {
      SetViewportOrgEx(*(HDC *)(*DAT_0052adcc + 0x38),0,0,(LPPOINT)0x0);
      iVar1 = 0;
      if (param_2 != 0) {
        iVar1 = FUN_004b73eb(DAT_005365d0,1,&local_10);
      }
      if (((short)param_3 < 0x20) || (0x27 < (short)param_3)) {
        rop = *(DWORD *)(&DAT_005254e0 + (param_3 & 0xf) * 4);
      }
      else {
        rop = *(DWORD *)(&DAT_005254a0 + (short)param_3 * 4);
      }
      BitBlt(DAT_0052adb8,(int)local_c._2_2_,(int)(short)local_c,
             (int)local_8._2_2_ - (int)local_c._2_2_,(int)(short)local_8 - (int)(short)local_c,
             *(HDC *)(*DAT_0052adcc + 0x38),0,0,rop);
      if (iVar1 != 0) {
        FUN_004b73eb(DAT_005365d0,0,&local_10);
      }
    }
    FUN_004b65c5(*DAT_0052adcc);
    DeleteObject(*(HGDIOBJ *)(*DAT_0052adcc + 0x3c));
    *(undefined4 *)(*DAT_0052adcc + 0x3c) = 0;
    DeleteDC(*(HDC *)(*DAT_0052adcc + 0x38));
    *(undefined4 *)(*DAT_0052adcc + 0x38) = 0;
    DAT_0052b260 = DAT_00534e00;
  }
  return;
}


