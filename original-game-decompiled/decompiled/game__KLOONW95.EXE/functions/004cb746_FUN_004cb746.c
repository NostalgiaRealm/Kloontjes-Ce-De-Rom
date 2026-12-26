
/* ==== FUN_004cb746 @ 004cb746 ==== 
 * signature: undefined __stdcall FUN_004cb746(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 004cb746-004cb863
 */

void FUN_004cb746(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  int iVar1;
  HRGN hrgnSrc1;
  HRGN hrgnSrc2;
  HRGN hrgnDst;
  tagRECT local_18;
  uint local_8;
  
  iVar1 = *param_10;
  local_8 = 0;
  hrgnSrc1 = *(HRGN *)(iVar1 + 10);
  if (DAT_0052addc == hrgnSrc1) {
    hrgnSrc1 = CreateRectRgn((int)*(short *)(iVar1 + 4),(int)*(short *)(iVar1 + 2),
                             (int)*(short *)(iVar1 + 8),(int)*(short *)(iVar1 + 6));
    local_8 = (uint)(hrgnSrc1 != (HRGN)0x0);
  }
  GetClipBox(DAT_0052adb8,&local_18);
  hrgnSrc2 = CreateRectRgnIndirect(&local_18);
  hrgnDst = CreateRectRgn(0,0,0,0);
  if (((hrgnSrc1 != (HRGN)0x0) && (hrgnDst != (HRGN)0x0)) && (hrgnSrc2 != (HRGN)0x0)) {
    CombineRgn(hrgnDst,hrgnSrc1,hrgnSrc2,1);
  }
  SaveDC(DAT_0052adb8);
  if (hrgnDst != (HRGN)0x0) {
    SelectClipRgn(DAT_0052adb8,hrgnDst);
  }
  if ((*(byte *)((int)param_1 + 0x32) & 0x20) == 0) {
    FUN_004d3019(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    FUN_004cb25c((int)param_1,param_3,param_4,param_5,param_6,param_8);
  }
  RestoreDC(DAT_0052adb8,-1);
  if (local_8 != 0) {
    DeleteObject(hrgnSrc1);
  }
  if (hrgnDst != (HRGN)0x0) {
    DeleteObject(hrgnDst);
  }
  if (hrgnSrc2 != (HRGN)0x0) {
    DeleteObject(hrgnSrc2);
  }
  return;
}


