
/* ==== FUN_005006b8 @ 005006b8 ==== 
 * signature: undefined __stdcall FUN_005006b8(undefined4 param_1, undefined4 param_2, short param_3, short param_4)
 * body: 005006b8-0050076a
 */

void FUN_005006b8(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  tagRECT local_28;
  DWORD local_18;
  
  iVar4 = (int)param_3;
  iVar1 = GetSystemMetrics(0);
  if (iVar4 < iVar1) {
    iVar3 = (int)param_4;
    iVar1 = GetSystemMetrics(1);
    if (iVar3 < iVar1) {
      DAT_005360b8 = 0;
      local_18 = GetWindowLongA(DAT_005371b4,-0x10);
      iVar1 = GetSystemMetrics(0);
      iVar2 = GetSystemMetrics(1);
      FUN_00500e37(local_18,0,(int)(short)((iVar1 - iVar4) / 2),(int)(short)((iVar2 - iVar3) / 2),
                   iVar4,iVar3,&local_28);
      SetWindowPos(DAT_005371b4,(HWND)0x0,local_28.left,local_28.top,local_28.right - local_28.left,
                   local_28.bottom - local_28.top,0x14);
      return;
    }
  }
  DAT_005360b8 = 1;
  return;
}


