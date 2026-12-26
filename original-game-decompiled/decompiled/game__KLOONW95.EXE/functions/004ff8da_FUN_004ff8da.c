
/* ==== FUN_004ff8da @ 004ff8da ==== 
 * signature: undefined __stdcall FUN_004ff8da(HDC param_1, LONG * param_2, int param_3, int param_4)
 * body: 004ff8da-004ff99b
 */

void FUN_004ff8da(HDC param_1,LONG *param_2,int param_3,int param_4)

{
  HANDLE pvVar1;
  RECT local_14;
  
  local_14.left = *param_2;
  local_14.top = param_2[1];
  local_14.right = param_2[2];
  local_14.bottom = param_2[3];
  if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
    FrameRect(param_1,&local_14,DAT_005367a0);
    InflateRect(&local_14,-1,-1);
    if (param_3 == 0) {
      pvVar1 = DAT_0052b1f0;
      if (param_4 != 0) {
        pvVar1 = DAT_0052b1f4;
      }
    }
    else {
      pvVar1 = DAT_0052b1f8;
      if (param_4 != 0) {
        pvVar1 = DAT_0052b1fc;
      }
    }
    FUN_004ff2af(param_1,pvVar1,&local_14.left,0,1,0xcc0020);
  }
  else {
    DrawFrameControl(param_1,&local_14,1,3 - (param_3 == 0) | (param_4 == 0) - 1 & 0x200);
  }
  return;
}


