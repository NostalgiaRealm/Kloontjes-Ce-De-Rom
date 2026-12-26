
/* ==== FUN_004cb495 @ 004cb495 ==== 
 * signature: undefined __stdcall FUN_004cb495(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int * param_8, int * param_9, int * param_10)
 * body: 004cb495-004cb745
 */

/* WARNING: Removing unreachable block (ram,0x004cb71f) */

void FUN_004cb495(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int *param_8,int *param_9,int *param_10)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  HGDIOBJ h;
  HBITMAP hbm;
  HDC hdc;
  LPVOID local_14;
  LPBITMAPINFO local_10;
  WORD local_c;
  short sStack_a;
  ushort local_8;
  short sStack_6;
  
  sStack_6 = (short)param_6 - (short)param_5;
  hbm = (HBITMAP)0x0;
  local_8 = param_6._2_2_ - param_5._2_2_;
  hdc = (HDC)0x0;
  uVar1 = FUN_004c2c1f(*(ushort *)(param_2 + 0x20));
  _local_c = CONCAT22(sStack_a,uVar1);
  uVar3 = FUN_004cc698(local_8,uVar1);
  sVar2 = (short)uVar3;
  sStack_a = sVar2;
  if (DAT_0052a7e0 != (uint *)0x0) {
    if ((((DAT_0052a7d8 < sVar2) || (DAT_0052a7dc < sStack_6)) ||
        (uVar3 = *DAT_0052a7e0, *(short *)(uVar3 + 0x20) != *(short *)(param_2 + 0x20))) ||
       (*(int *)(uVar3 + 0x48) == 0)) {
      FUN_004c7a7a(DAT_0052a7e0);
      DAT_0052a7e0 = (uint *)0x0;
    }
    else {
      FUN_004dece3((undefined2 *)(uVar3 + 6),param_5._2_2_,(short)param_5,local_8 + param_5._2_2_,
                   sStack_6 + (short)param_5);
      FUN_004c71ba(*DAT_0052a7e0,&local_10,&local_14);
      (local_10->bmiHeader).biBitCount = local_c;
      (local_10->bmiHeader).biWidth = (int)(short)local_8;
      (local_10->bmiHeader).biHeight = (int)sStack_6;
    }
  }
  if (DAT_0052a7e0 == (uint *)0x0) {
    DAT_0052a7e0 = FUN_004c7bb5(param_5,param_6,param_2,0);
    if (DAT_0052a7e0 == (uint *)0x0) goto LAB_004cb727;
    DAT_0052a7d8 = sStack_a;
    DAT_0052a7dc = *(short *)(*DAT_0052a7e0 + 10) - *(short *)(*DAT_0052a7e0 + 6);
  }
  if (((*(short *)(*DAT_0052a7e0 + 0x20) < 8) || ((param_10 != (int *)0x0 && (DAT_0052a738 == 0))))
     || (((short)param_7 != 0 &&
         ((((short)param_7 != 8 && ((short)param_7 != 4)) && ((short)param_7 != 0xc)))))) {
    hdc = CreateCompatibleDC(DAT_0052adb8);
    hbm = CreateCompatibleBitmap(DAT_0052adb8,(int)(short)local_8,sStack_6 + 1);
    if ((hdc == (HDC)0x0) || (hbm == (HBITMAP)0x0)) goto LAB_004cb727;
    h = SelectObject(hdc,hbm);
    if (h == (HGDIOBJ)0x0) goto LAB_004cb727;
    FUN_004b62d1(hdc);
    BitBlt(hdc,0,0,(int)(short)local_8,(int)sStack_6,DAT_0052adb8,(int)param_5._2_2_,
           (int)(short)param_5,0xcc0020);
    SelectObject(hdc,h);
    FUN_004c71ba(*DAT_0052a7e0,&local_10,&local_14);
    GetDIBits(hdc,hbm,0,(int)sStack_6,local_14,local_10,0);
  }
  FUN_004cecf7(param_1,(int *)*DAT_0052a7e0,param_3,param_4,param_5,param_6,(ushort)param_7,param_8,
               param_9,param_10);
  if (param_10 != (int *)0x0) {
    FUN_004de7d0((short *)(*param_10 + 2),(short *)&param_5,(short *)&param_5);
  }
  FUN_004cb25c(*DAT_0052a7e0,param_5,param_6,param_5,param_6,param_8);
LAB_004cb727:
  if (hbm != (HBITMAP)0x0) {
    DeleteObject(hbm);
  }
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  return;
}


