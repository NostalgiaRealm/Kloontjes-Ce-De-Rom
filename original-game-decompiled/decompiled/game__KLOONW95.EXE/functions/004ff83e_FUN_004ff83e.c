
/* ==== FUN_004ff83e @ 004ff83e ==== 
 * signature: undefined __stdcall FUN_004ff83e(HDC param_1, LONG * param_2, int param_3)
 * body: 004ff83e-004ff8d9
 */

void FUN_004ff83e(HDC param_1,LONG *param_2,int param_3)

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
    pvVar1 = DAT_0052b1e8;
    if (param_3 != 0) {
      pvVar1 = DAT_0052b1ec;
    }
    FUN_004ff2af(param_1,pvVar1,&local_14.left,0,1,0xcc0020);
  }
  else {
    DrawFrameControl(param_1,&local_14,1,(param_3 == 0) - 1 & 0x200);
  }
  return;
}


