
/* ==== FUN_004fe756 @ 004fe756 ==== 
 * signature: undefined __stdcall FUN_004fe756(int param_1, short * param_2, uint * param_3)
 * body: 004fe756-004fe8c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fe756(int param_1,short *param_2,uint *param_3)

{
  byte *pbVar1;
  HWND hWnd;
  uint uVar2;
  RECT local_20;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  hWnd = *(HWND *)(DAT_0052adb4 + 6);
  if (hWnd != (HWND)0x0) {
    if (param_3 != (uint *)0x0) {
      uVar2 = *param_3;
      if ((*(int *)(uVar2 + 10) == DAT_0052addc) || (*(int *)(uVar2 + 10) == DAT_0052ade0)) {
        local_c = *(undefined4 *)(uVar2 + 6);
        param_3 = (uint *)0x0;
        local_10 = *(undefined4 *)(uVar2 + 2);
        param_2 = (short *)&local_10;
      }
    }
    if (param_1 != 0) {
      FUN_004fc5c7((uint)(param_1 == 0),param_2,param_3);
    }
    if (param_2 == (short *)0x0) {
      if (param_3 != (uint *)0x0) {
        local_8 = 0;
        local_6 = 0;
        if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
          FUN_004dacdc(&local_6,&local_8);
        }
        if ((local_6 != 0) || (local_8 != 0)) {
          OffsetRgn(*(HRGN *)(*param_3 + 10),-(int)local_6,-(int)local_8);
        }
        if (param_1 == 0) {
          InvalidateRgn(hWnd,*(HRGN *)(*param_3 + 10),0);
        }
        else {
          ValidateRgn(hWnd,*(HRGN *)(*param_3 + 10));
        }
        if ((local_6 != 0) || (local_8 != 0)) {
          OffsetRgn(*(HRGN *)(*param_3 + 10),(int)local_6,(int)local_8);
        }
      }
    }
    else {
      FUN_0040c736(param_2,&local_20.left);
      if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
        FUN_004da76b(&local_20.left);
      }
      if (param_1 == 0) {
        InvalidateRect(hWnd,&local_20,0);
      }
      else {
        ValidateRect(hWnd,&local_20);
      }
    }
    if (param_1 == 0) {
      pbVar1 = (byte *)(**(int **)(DAT_005365d0 + 0x82) + 0x15);
      *pbVar1 = *pbVar1 | 1;
      _DAT_005280c0 = 0xffff;
      DAT_00536f8e._0_1_ = (byte)DAT_00536f8e | 0x40;
    }
  }
  return;
}


