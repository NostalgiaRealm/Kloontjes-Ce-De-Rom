
/* ==== FUN_004c8bac @ 004c8bac ==== 
 * signature: undefined __stdcall FUN_004c8bac(undefined4 param_1, undefined4 param_2, byte param_3, int param_4)
 * body: 004c8bac-004c8da1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8bac(undefined4 param_1,undefined4 param_2,byte param_3,int param_4)

{
  int iVar1;
  HGDIOBJ pvVar2;
  HDC hdc;
  undefined *puVar3;
  
  DAT_0052a730 = 0;
  iVar1 = _memcmp((void *)(DAT_0052adb4 + 0xf2),&DAT_0052a190,6);
  if (iVar1 == 0) {
    puVar3 = &DAT_0052a768;
    iVar1 = _memcmp((void *)(DAT_0052adb4 + 0xf8),&DAT_0052a198,6);
    if (iVar1 == 0) goto LAB_004c8c01;
  }
  puVar3 = &DAT_0052a778;
LAB_004c8c01:
  DAT_00535348 = param_3;
  if (DAT_0052a728 != 0) {
    if ((((param_4 == 0) && (*(short *)(DAT_005365d0 + 0x38) < 0x11)) &&
        (puVar3[*(short *)(DAT_005365d0 + 0x38)] == '\0')) &&
       ((*(int *)(**(int **)(DAT_005365d0 + 0x1c) + 10) != DAT_0052ade0 &&
        (iVar1 = FUN_004d9ad9(param_3), iVar1 == 0)))) {
      return;
    }
    DAT_00535320 = param_1;
    _DAT_00535324 = param_2;
    if ((DAT_0052a760 == 0) && (DAT_0052a760 = FUN_004d7612(), DAT_0052a760 == 0)) {
      return;
    }
    FUN_004c79ff();
    pvVar2 = SelectObject(DAT_0052adb8,DAT_005367a0);
    DeleteObject(pvVar2);
    *(undefined4 *)(DAT_0052adb4 + 0x4e) = 0;
    FUN_004c7997();
    hdc = FUN_004c7e6a(DAT_00535320,_DAT_00535324,0xff,&DAT_0052a748,&DAT_0052a754,&DAT_0052a758);
    if (hdc != (HDC)0x0) {
      DAT_0052a74c = DAT_0052adb8;
      DAT_0052adb8 = hdc;
      pvVar2 = GetStockObject(4);
      DAT_0052a744 = SelectObject(hdc,pvVar2);
      *(undefined4 *)(DAT_0052adb4 + 0x116) = 0;
      *(undefined4 *)(DAT_0052adb4 + 0x11e) = 0xffffff;
      *(undefined4 *)(DAT_0052adb4 + 0x11a) = *(undefined4 *)(DAT_0052adb4 + 0x116);
      SetTextColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x11a));
      *(undefined4 *)(DAT_0052adb4 + 0x122) = *(undefined4 *)(DAT_0052adb4 + 0x11e);
      SetBkColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x122));
      *(undefined2 *)(DAT_0052adb4 + 0x48) = 1;
      *(undefined2 *)(DAT_0052adb4 + 300) = 0xffff;
      DAT_0052a734 = 1;
      DAT_0052a730 = 1;
    }
  }
  return;
}


