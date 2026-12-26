
/* ==== FUN_004c8931 @ 004c8931 ==== 
 * signature: undefined __stdcall FUN_004c8931(uint param_1, int param_2)
 * body: 004c8931-004c8bab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8931(uint param_1,int param_2)

{
  HGDIOBJ ho;
  uint *puVar1;
  int local_28 [4];
  short *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  puVar1 = DAT_0052a760;
  local_10 = DAT_00535320;
  local_c = _DAT_00535324;
  if (DAT_0052a744 != (HGDIOBJ)0x0) {
    SelectObject(DAT_0052adb8,DAT_0052a744);
    DAT_0052a744 = (HGDIOBJ)0x0;
  }
  if (param_2 == 0) {
    FUN_004c7c9f((int *)DAT_0052a760,DAT_00535320,_DAT_00535324,DAT_0052a748,DAT_0052a754);
  }
  else {
    puVar1 = (uint *)0x0;
    if (((short)param_1 == 8) || ((short)param_1 == 0xc)) {
      param_1 = CONCAT22(param_1._2_2_,(short)param_1 + -8);
    }
  }
  if (DAT_0052a758 != (HGDIOBJ)0x0) {
    SelectObject(DAT_0052adb8,DAT_0052a758);
    DAT_0052a758 = (HGDIOBJ)0x0;
  }
  DeleteDC(DAT_0052adb8);
  DAT_0052a734 = 0;
  DAT_0052adb8 = (HDC)DAT_0052a74c;
  DAT_0052a74c = 0;
  FUN_004c78c3();
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    if (DAT_005367e8 == 0) {
      local_6 = local_10._2_2_;
      local_8 = (short)local_10;
      FUN_004dacdc(&local_6,&local_8);
      FUN_004d761e((int *)DAT_0052a760,local_6 - local_10._2_2_,local_8 - (short)local_10);
      FUN_004dd934((short *)&local_10,local_6 - local_10._2_2_,local_8 - (short)local_10);
    }
    else {
      FUN_0040c736((short *)&local_10,local_28);
      FUN_004da8cd(local_28);
      FUN_0040c75b(local_28,(undefined2 *)&local_10);
      if (DAT_0052a760 != (uint *)0x0) {
        local_6 = local_10._2_2_;
        local_8 = (short)local_10;
        FUN_004dacdc(&local_6,&local_8);
        FUN_004d761e((int *)DAT_0052a760,local_6 - local_10._2_2_,local_8 - (short)local_10);
      }
    }
  }
  FUN_004d9b25(&local_14,(int *)&local_18,DAT_00535348);
  FUN_004d985a(local_14,local_18,(uint *)(DAT_005365d0 + 2),&local_10,param_1,puVar1);
  if ((DAT_0052a760 != (uint *)0x0) && (*(short *)*DAT_0052a760 == 0x14)) {
    ho = *(HGDIOBJ *)((short *)*DAT_0052a760 + 9);
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
      *(undefined4 *)(*DAT_0052a760 + 0x12) = 0;
    }
    if (*(uint **)(*DAT_0052a760 + 0xe) != (uint *)0x0) {
      FUN_004a7e3a(*(uint **)(*DAT_0052a760 + 0xe));
      *(undefined4 *)(*DAT_0052a760 + 0xe) = 0;
    }
  }
  if (param_2 != 0) {
    if (DAT_0052a748 != (uint *)0x0) {
      FUN_004a7e3a(DAT_0052a748);
      DAT_0052a748 = (uint *)0x0;
    }
    if (DAT_0052a754 != (HGDIOBJ)0x0) {
      DeleteObject(DAT_0052a754);
      DAT_0052a754 = (HGDIOBJ)0x0;
    }
  }
  DAT_0052a730 = 0;
  DAT_0052ad5c = 1;
  return;
}


