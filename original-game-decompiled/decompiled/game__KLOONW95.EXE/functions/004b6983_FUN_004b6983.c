
/* ==== FUN_004b6983 @ 004b6983 ==== 
 * signature: undefined __stdcall FUN_004b6983(short param_1, short param_2, short param_3, short param_4, short param_5, short param_6, short param_7, short param_8, void * param_9, BITMAPINFO * param_10, DWORD param_11)
 * body: 004b6983-004b6a89
 */

void FUN_004b6983(short param_1,short param_2,short param_3,short param_4,short param_5,
                 short param_6,short param_7,short param_8,void *param_9,BITMAPINFO *param_10,
                 DWORD param_11)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  UINT cLines;
  HBITMAP hbm;
  
  hdc = FUN_004b6562(*(HDC *)(*DAT_0052adcc + 0x34));
  hbm = (HBITMAP)0x0;
  if (hdc != (HDC)0x0) {
    cLines = (UINT)param_8;
    hbm = CreateCompatibleBitmap
                    (*(HDC *)(*DAT_0052adcc + 0x34),(int)(short)(param_10->bmiHeader).biWidth,cLines
                    );
    if (hbm == (HBITMAP)0x0) goto LAB_004b6a76;
    SetDIBits(hdc,hbm,0,cLines,param_9,param_10,1);
    pvVar1 = FUN_004c54d1(hdc,hbm);
    if ((param_7 == param_3) && (param_8 == param_4)) {
      BitBlt(DAT_0052adb8,(int)param_1,(int)param_2,(int)param_3,(int)param_4,hdc,(int)param_5,
             (int)param_6,param_11);
    }
    else {
      StretchBlt(DAT_0052adb8,(int)param_1,(int)param_2,(int)param_3,(int)param_4,hdc,(int)param_5,
                 (int)param_6,(int)param_7,cLines,param_11);
    }
    FUN_004c54d1(hdc,pvVar1);
  }
  if (hbm != (HBITMAP)0x0) {
    DeleteObject(hbm);
  }
LAB_004b6a76:
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  return;
}


