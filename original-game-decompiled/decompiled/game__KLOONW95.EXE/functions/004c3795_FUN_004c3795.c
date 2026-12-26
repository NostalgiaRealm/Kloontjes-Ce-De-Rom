
/* ==== FUN_004c3795 @ 004c3795 ==== 
 * signature: HBITMAP __stdcall FUN_004c3795(int param_1, ushort param_2, int param_3, short param_4)
 * body: 004c3795-004c3acd
 */

HBITMAP FUN_004c3795(int param_1,ushort param_2,int param_3,short param_4)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  HDC hdc;
  HBITMAP hbm;
  bool bVar5;
  bool bVar6;
  undefined4 local_14;
  undefined *local_10;
  ushort local_c;
  int local_8;
  
  local_8 = DAT_0052a2bc;
  if (param_1 == 0) {
    FUN_004c71ba(*DAT_0052add0,&DAT_0052a404,&local_14);
    piVar4 = (int *)0x0;
    uVar1 = (DAT_0052a404->bmiHeader).biBitCount;
    bVar5 = true;
  }
  else {
    FUN_004c71ba(param_1,&DAT_0052a404,&local_14);
    uVar1 = *(ushort *)(param_1 + 0x20);
    piVar4 = *(int **)(param_1 + 0x2a);
    bVar5 = (*(ushort *)(param_1 + 0x32) & 0x200) != 0;
  }
  if (((DAT_0052a3d4 == 0) || (DAT_005367e8 != 0)) || ((DAT_00536734 != 4 && (DAT_00536734 != 8))))
  {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((bVar3) &&
     ((8 < uVar1 ||
      (((piVar4 != (int *)0x0 && (*(short *)(*piVar4 + 6) == 0xff)) &&
       (*(short *)(*piVar4 + 10) == 0)))))) {
    param_4 = 0x100;
    bVar5 = true;
  }
  bVar6 = false;
  if ((bVar5) || (piVar4 == (int *)0x0)) {
    DAT_0052a408 = 1;
    if (bVar3) {
      FID_conflict__memcpy(DAT_0052a420,DAT_0052a404,0x28);
      DAT_0052a404 = DAT_0052a420;
    }
    else if (param_3 == 0) {
      FID_conflict__memcpy(DAT_0052a410,DAT_0052a404,0x28);
      DAT_0052a404 = DAT_0052a410;
    }
    else {
      FID_conflict__memcpy(DAT_0052a418,DAT_0052a404,0x28);
      DAT_0052a404 = DAT_0052a418;
    }
  }
  else {
    DAT_0052a408 = 0;
    if (uVar1 < 9) {
      if ((param_1 != 0) && ((param_2 & 1) == 0)) {
        FUN_004c304a(param_1,0);
      }
      if (uVar1 == 1) {
        iVar2._0_1_ = DAT_0052a404->bmiColors[0].rgbBlue;
        iVar2._1_1_ = DAT_0052a404->bmiColors[0].rgbGreen;
        iVar2._2_1_ = DAT_0052a404->bmiColors[0].rgbRed;
        iVar2._3_1_ = DAT_0052a404->bmiColors[0].rgbReserved;
        if ((iVar2 == 0) &&
           ((DAT_0052a404[1].bmiHeader.biSize == 0xffffff ||
            (DAT_0052a404[1].bmiHeader.biSize == 0xffffff)))) {
          bVar6 = DAT_0052a434 != (HPALETTE)0x0;
        }
        if ((DAT_005367e8 != 0) && (DAT_0052a2c8 == 0)) {
          local_8 = 1;
          param_2 = param_2 & 0xfffb;
        }
      }
    }
    else {
      param_4 = 0;
    }
  }
  (DAT_0052a404->bmiHeader).biClrUsed = (int)param_4;
  local_c = param_2 & 4;
  if ((local_c == 0) && (local_8 == 0)) {
    hbm = (HBITMAP)0x0;
  }
  else {
    if ((DAT_005367e8 != 0) && (local_8 != 0)) {
      FUN_004dc5bc(&local_10);
    }
    if (bVar6) {
      SelectPalette(DAT_0052adb8,DAT_0052a440,1);
    }
    hdc = DAT_0052adb8;
    if (DAT_0052ad98 == DAT_0052adb8) {
      hdc = DAT_0052add4;
    }
    hbm = CreateDIBitmap(hdc,&DAT_0052a404->bmiHeader,((param_2 & 2) == 0) - 1 & 4,DAT_0052a400,
                         DAT_0052a404,(uint)DAT_0052a408);
    if (((DAT_005367e8 != 0) && (local_8 != 0)) && (hbm != (HBITMAP)0x0)) {
      (DAT_0052a404->bmiHeader).biBitCount = 8;
      (DAT_0052a404->bmiHeader).biClrUsed = 0x100;
      (DAT_0052a404->bmiHeader).biSizeImage =
           ((DAT_0052a404->bmiHeader).biWidth + 3U & 0xfffffffc) *
           (DAT_0052a404->bmiHeader).biHeight;
      DAT_0052a408 = 0;
      GetDIBits(DAT_0052adb8,hbm,0,(uint)(ushort)(DAT_0052a404->bmiHeader).biHeight,DAT_0052a400,
                DAT_0052a404,0);
      if (local_c == 0) {
        DeleteObject(hbm);
        hbm = (HBITMAP)0x0;
      }
    }
    if (bVar6) {
      SelectPalette(DAT_0052adb8,DAT_0052a434,1);
    }
    if ((DAT_005367e8 != 0) && (local_8 != 0)) {
      FUN_004debdf(local_10);
    }
  }
  if (((hbm != (HBITMAP)0x0) && (param_1 != 0)) && (*DAT_0052add0 != param_1)) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 0x40;
    *(HBITMAP *)(param_1 + 0x3c) = hbm;
  }
  return hbm;
}


