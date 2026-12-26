
/* ==== FUN_1001e745 @ 1001e745 ==== 
 * signature: undefined __thiscall FUN_1001e745(void * this, int param_1)
 * body: 1001e745-1001e86c
 */

void __thiscall FUN_1001e745(void *this,int param_1)

{
  HWND pHVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int X;
  tagRECT local_2c;
  tagRECT local_1c;
  int local_c;
  void *local_8;
  
  local_8 = this;
  if (param_1 == 0) {
    pHVar1 = GetWindow(*(HWND *)((int)this + 0x1c),4);
    param_1 = FUN_1001ca58(pHVar1);
    if (param_1 != 0) {
      pvVar2 = (void *)SendMessageA(*(HWND *)(param_1 + 0x1c),0x36b,0,0);
      if (pvVar2 != (void *)0x0) {
        param_1 = FUN_1001ca58(pvVar2);
      }
    }
  }
  pHVar1 = (HWND)0x0;
  local_c = GetSystemMetrics(1);
  iVar3 = GetSystemMetrics(0);
  if (param_1 != 0) {
    pHVar1 = *(HWND *)(param_1 + 0x1c);
  }
  if (pHVar1 == (HWND)0x0) {
    local_2c.left = 0;
    local_2c.top = 0;
    local_2c.bottom = local_c;
    local_2c.right = iVar3;
  }
  else {
    GetWindowRect(pHVar1,&local_2c);
  }
  iVar4 = local_2c.right + local_2c.left;
  iVar5 = local_2c.top + local_2c.bottom;
  GetWindowRect(*(HWND *)((int)local_8 + 0x1c),&local_1c);
  X = iVar4 / 2 + (local_1c.left - local_1c.right) / 2;
  iVar4 = iVar5 / 2 + (local_1c.top - local_1c.bottom) / 2;
  if (X < 0) {
    X = 0;
  }
  else if (iVar3 < (X - local_1c.left) + local_1c.right) {
    X = iVar3 + (local_1c.left - local_1c.right);
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (local_c < (iVar4 - local_1c.top) + local_1c.bottom) {
    iVar4 = (local_c - local_1c.bottom) + local_1c.top;
  }
  SetWindowPos(*(HWND *)((int)local_8 + 0x1c),(HWND)0x0,X,iVar4,-1,-1,0x15);
  return;
}


