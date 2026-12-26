
/* ==== FUN_005007f8 @ 005007f8 ==== 
 * signature: undefined __stdcall FUN_005007f8(int param_1, short * param_2)
 * body: 005007f8-005009cb
 */

void FUN_005007f8(int param_1,short *param_2)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  int xRight;
  tagRECT local_44;
  int local_34;
  int local_2c;
  tagRECT local_24;
  tagRECT local_14;
  
  if ((DAT_0052b35c == 0) || (*(int *)(**(int **)(param_1 + 0x82) + 0x10) == DAT_0052b35c)) {
    DAT_0052b35c = *(int *)(**(int **)(param_1 + 0x82) + 0x10);
    DAT_005360c0 = (int)param_2[1];
    DAT_005360c8 = (int)param_2[3];
    DAT_005360c4 = (int)*param_2;
    DAT_005360cc = (int)param_2[2];
    local_14.left = DAT_005360c0;
    local_14.top = DAT_005360c4;
    local_14.right = DAT_005360c8;
    local_14.bottom = DAT_005360cc;
    iVar1 = GetSystemMetrics(0);
    if ((local_14.right - local_14.left < iVar1) ||
       (iVar1 = GetSystemMetrics(1), local_14.bottom - local_14.top < iVar1)) {
      if (DAT_0052b368 == 0) {
        if (DAT_0052b364 != 0) {
          DVar3 = GetWindowLongA(DAT_005371b4,-0x10);
          local_2c = local_14.left;
          local_34 = local_14.right - local_14.left;
          FUN_00500e37(DVar3,0,local_14.left,local_14.top,local_34,local_14.bottom - local_14.top,
                       &local_24);
          iVar1 = GetSystemMetrics(1);
          xRight = GetSystemMetrics(0);
          SetRect(&local_44,0,0,xRight,iVar1);
          FUN_00500c3a(&local_24,DVar3,&local_44.left);
          BVar2 = IsZoomed(DAT_005371b4);
          if (BVar2 != 0) {
            ShowWindow(DAT_005371b4,1);
          }
          SetWindowPos(DAT_005371b4,(HWND)0x0,local_24.left,local_24.top,
                       local_24.right - local_24.left,local_24.bottom - local_24.top,0x14);
        }
        OffsetRect(&local_14,-local_14.left,-local_14.top);
      }
    }
    else if ((DAT_0052b364 != 0) && (BVar2 = IsZoomed(DAT_005371b4), BVar2 == 0)) {
      ShowWindow(DAT_005371b4,3);
      FUN_00500bda();
    }
    param_2[1] = (short)local_14.left;
    param_2[3] = (short)local_14.right;
    *param_2 = (short)local_14.top;
    param_2[2] = (short)local_14.bottom;
  }
  FUN_005003e8(param_2);
  FUN_005003e8(param_2 + 2);
  return;
}


