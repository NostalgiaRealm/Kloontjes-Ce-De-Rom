
/* ==== FUN_004c865b @ 004c865b ==== 
 * signature: undefined __stdcall FUN_004c865b(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 004c865b-004c8930
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c865b(undefined4 param_1,undefined4 param_2,short param_3)

{
  bool bVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  HGDIOBJ ho;
  HDC hdc;
  
  bVar1 = true;
  hdc = (HDC)0x0;
  DAT_0052a730 = 0;
  DAT_0052a73c = (HBITMAP)0x0;
  DAT_0052a764 = (uint *)0x0;
  if (((DAT_0052a728 != 0) && (DAT_0052a358 != DAT_0052adb8)) &&
     ((((0x10 < *(short *)(DAT_005365d0 + 0x48) ||
        ((&DAT_0052a788)[*(short *)(DAT_005365d0 + 0x48)] != '\0')) ||
       ((DAT_0052ad9c != 0 &&
        (((0x2f < param_3 || (DAT_0052adc8 == 4)) || ((*(byte *)(DAT_0052adb4 + 0x16b) & 8) != 0))))
       )) || (*(int *)(**(int **)(DAT_005365d0 + 0x1c) + 10) == DAT_0052ade0)))) {
    DAT_00535320 = param_1;
    uVar2 = DAT_00535320;
    _DAT_00535324 = param_2;
    if ((*(byte *)(DAT_005365d0 + 0x46) & 2) != 0) {
      _DAT_00535324 =
           CONCAT22(param_2._2_2_ + (short)(((int)(short)param_2 - (int)(short)param_1) / 2),
                    (short)param_2);
    }
    DAT_00535320._2_2_ = (short)((uint)param_1 >> 0x10);
    sVar3 = DAT_00535320._2_2_;
    sVar4 = DAT_00535326 - DAT_00535320._2_2_;
    sVar5 = DAT_00535324 - (short)param_1;
    DAT_00535320 = uVar2;
    hdc = FUN_004b6562((HDC)0x0);
    if (hdc == (HDC)0x0) goto LAB_004c88c4;
    DAT_0052a73c = CreateBitmap((int)sVar4,(int)sVar5,1,1,(void *)0x0);
    if (DAT_0052a73c == (HBITMAP)0x0) goto LAB_004c88c4;
    DAT_0052a740 = SelectObject(hdc,DAT_0052a73c);
    if (DAT_0052a740 == (HGDIOBJ)0x0) goto LAB_004c88c4;
    DAT_0052a764 = FUN_004c7aea(DAT_00535320,_DAT_00535324,0,0);
    if (DAT_0052a764 == (uint *)0x0) goto LAB_004c88c4;
    SetTextAlign(hdc,0x18);
    PatBlt(hdc,0,0,(int)sVar4,(int)sVar5,0xff0062);
    FUN_004c79ff();
    ho = SelectObject(DAT_0052adb8,DAT_005367a0);
    DeleteObject(ho);
    *(undefined4 *)(DAT_0052adb4 + 0x4e) = 0;
    FUN_004c7997();
    DAT_0052a750 = DAT_0052adb8;
    DAT_0052adb8 = hdc;
    *(undefined4 *)(DAT_0052adb4 + 0x10e) = 1;
    *(undefined4 *)(DAT_0052adb4 + 0x116) = 0;
    *(undefined4 *)(DAT_0052adb4 + 0x11a) = *(undefined4 *)(DAT_0052adb4 + 0x116);
    *(undefined4 *)(DAT_0052adb4 + 0x11e) = 0xffffff;
    *(undefined4 *)(DAT_0052adb4 + 0x122) = *(undefined4 *)(DAT_0052adb4 + 0x11e);
    SetTextColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x116));
    SetBkColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x11e));
    FUN_004c7d43(DAT_0052adb8,(int)sVar3,(int)(short)param_1);
    DAT_0052a734 = 1;
    DAT_0052a72c = 1;
    DAT_0052a730 = 1;
  }
  bVar1 = false;
LAB_004c88c4:
  if (bVar1) {
    if (DAT_0052a740 != (HGDIOBJ)0x0) {
      SelectObject(hdc,DAT_0052a740);
      DAT_0052a740 = (HGDIOBJ)0x0;
    }
    if (DAT_0052a73c != (HBITMAP)0x0) {
      DeleteObject(DAT_0052a73c);
      DAT_0052a73c = (HBITMAP)0x0;
    }
    if (hdc != (HDC)0x0) {
      DeleteDC(hdc);
    }
    if (DAT_0052a764 != (uint *)0x0) {
      FUN_004c7a7a(DAT_0052a764);
      DAT_0052a764 = (uint *)0x0;
    }
  }
  return;
}


