
/* ==== FUN_004c84f3 @ 004c84f3 ==== 
 * signature: undefined __stdcall FUN_004c84f3(uint param_1)
 * body: 004c84f3-004c865a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c84f3(uint param_1)

{
  short *psVar1;
  LPBITMAPINFO local_18;
  LPVOID local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  local_10 = DAT_00535320;
  local_c = _DAT_00535324;
  FUN_004d8582(DAT_0052adb8,(HGDIOBJ)0x0);
  SelectObject(DAT_0052adb8,DAT_0052a740);
  DAT_0052a740 = (HGDIOBJ)0x0;
  DAT_0052a734 = 0;
  FUN_004c78c3();
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    local_6 = local_10._2_2_;
    local_8 = (short)local_10;
    FUN_004dacdc(&local_6,&local_8);
    psVar1 = (short *)(*DAT_0052a764 + 6);
    FUN_004dd934(psVar1,local_6 - *(short *)(*DAT_0052a764 + 8),local_8 - *psVar1);
    FUN_004dd934((short *)&local_10,local_6 - local_10._2_2_,local_8 - (short)local_10);
  }
  FUN_004c71ba(*DAT_0052a764,&local_18,&local_14);
  GetDIBits(DAT_0052adb8,DAT_0052a73c,0,(int)DAT_00535324 - (int)(short)DAT_00535320,local_14,
            local_18,0);
  DeleteObject(DAT_0052a73c);
  DAT_0052a73c = (HBITMAP)0x0;
  DeleteDC(DAT_0052adb8);
  local_c = CONCAT22(local_c._2_2_ + -8,(undefined2)local_c);
  DAT_0052adb8 = (HDC)DAT_0052a750;
  DAT_0052a750 = 0;
  FUN_004c4530((uint *)*DAT_0052a764,(uint *)(DAT_005365d0 + 2),&local_10,&local_10,param_1,
               (uint *)0x0);
  FUN_004c7a7a(DAT_0052a764);
  DAT_0052a764 = (uint *)0x0;
  DAT_0052a72c = 0;
  DAT_0052a730 = 0;
  return;
}


