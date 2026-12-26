
/* ==== FUN_100151d3 @ 100151d3 ==== 
 * signature: undefined __thiscall FUN_100151d3(void * this, uint param_1, uint param_2, uint param_3, int param_4, LPRECT param_5, int * param_6, int param_7)
 * body: 100151d3-1001534a
 */

void __thiscall
FUN_100151d3(void *this,uint param_1,uint param_2,uint param_3,int param_4,LPRECT param_5,
            int *param_6,int param_7)

{
  HWND pHVar1;
  HWND hWnd;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  HWND pHVar5;
  HDWP local_20;
  tagRECT local_1c;
  LONG local_c;
  LONG local_8;
  int local_4;
  
  local_4 = param_7;
  local_8 = 0;
  local_c = 0;
  if (param_6 == (int *)0x0) {
    GetClientRect(*(HWND *)((int)this + 0x1c),&local_1c);
  }
  else {
    local_1c.left = *param_6;
    local_1c.top = param_6[1];
    local_1c.right = param_6[2];
    local_1c.bottom = param_6[3];
  }
  if (param_4 == 1) {
    local_20 = (HDWP)0x0;
  }
  else {
    local_20 = BeginDeferWindowPos(8);
  }
  hWnd = GetTopWindow(*(HWND *)((int)this + 0x1c));
  pHVar1 = (HWND)0x0;
  while (hWnd != (HWND)0x0) {
    uVar2 = GetDlgCtrlID(hWnd);
    uVar2 = uVar2 & 0xffff;
    uVar3 = FUN_10013a9c(hWnd);
    pHVar5 = hWnd;
    if (uVar2 != param_3) {
      pHVar5 = pHVar1;
      if (((uVar2 < param_1) || (param_2 < uVar2)) || (uVar3 == 0)) {
        FUN_100136dc(hWnd,0,0x4000000,0);
      }
      else {
        SendMessageA(hWnd,0x361,0,(LPARAM)&local_20);
      }
    }
    hWnd = GetWindow(hWnd,2);
    pHVar1 = pHVar5;
  }
  if (param_4 == 1) {
    if (param_7 == 0) {
      param_5->left = 0;
      param_5->right = local_c;
      param_5->bottom = local_8;
      param_5->top = 0;
    }
    else {
      CopyRect(param_5,&local_1c);
    }
  }
  else {
    if ((param_3 != 0) && (pHVar1 != (HWND)0x0)) {
      piVar4 = (int *)FUN_10013a88(pHVar1);
      if (param_4 == 2) {
        local_1c.left = local_1c.left + param_5->left;
        local_1c.top = local_1c.top + param_5->top;
        local_1c.right = local_1c.right - param_5->right;
        local_1c.bottom = local_1c.bottom - param_5->bottom;
      }
      (**(code **)(*piVar4 + 0x3c))(&local_1c,0);
      FUN_1001534b((int *)&local_20,pHVar1,&local_1c);
    }
    if (local_20 != (HDWP)0x0) {
      EndDeferWindowPos(local_20);
    }
  }
  return;
}


