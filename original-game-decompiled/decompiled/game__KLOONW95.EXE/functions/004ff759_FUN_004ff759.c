
/* ==== FUN_004ff759 @ 004ff759 ==== 
 * signature: undefined __stdcall FUN_004ff759(HWND param_1, HDC param_2, int param_3, RECT * param_4, LPRECT param_5, LPCSTR param_6, int param_7)
 * body: 004ff759-004ff83d
 */

void FUN_004ff759(HWND param_1,HDC param_2,int param_3,RECT *param_4,LPRECT param_5,LPCSTR param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar3;
  HBRUSH hbr;
  DWORD color;
  HGDIOBJ pvVar2;
  UINT format;
  
  hbr = DAT_005271b8;
  if (param_3 != 0) {
    hbr = DAT_005271b4;
  }
  FillRect(param_2,param_4,hbr);
  bVar1 = (byte)DAT_00537420;
  if ((bVar1 < 4) && ((bVar3 = (byte)((ushort)DAT_00537420 >> 8), bVar1 != 3 || (bVar3 < 0x95)))) {
    if ((bVar1 < 4) && ((bVar1 != 3 || (bVar3 < 0x95)))) {
      FrameRect(param_2,param_4,DAT_005367a0);
    }
    if (param_7 != 0) {
      color = GetSysColor((-(uint)(param_3 == 0) & 10) + 9);
      SetTextColor(param_2,color);
      SetBkMode(param_2,1);
      pvVar2 = FUN_004c54d1(param_2,DAT_00527170);
      if (((byte)DAT_00537420 < 4) &&
         (((byte)DAT_00537420 != 3 || ((byte)((ushort)DAT_00537420 >> 8) < 0x95)))) {
        format = 0x825;
      }
      else {
        format = 0;
      }
      DrawTextA(param_2,param_6,param_7,param_5,format);
      FUN_004c54d1(param_2,pvVar2);
    }
  }
  else {
    DrawCaption(param_1,param_2,param_4,param_3 != 0 | 10);
  }
  return;
}


