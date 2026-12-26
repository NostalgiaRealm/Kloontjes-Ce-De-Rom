
/* ==== FUN_1001923c @ 1001923c ==== 
 * signature: undefined __thiscall FUN_1001923c(void * this, int param_1, int param_2, WPARAM param_3)
 * body: 1001923c-100194b9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_1001923c(void *this,int param_1,int param_2,WPARAM param_3)

{
  HWND pHVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  HWND local_80;
  WPARAM local_7c;
  undefined4 local_78;
  LPCSTR local_74;
  CHAR local_70;
  undefined4 local_6f;
  HINSTANCE local_20;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_10022fa0);
  if ((param_3 != DAT_100231e8) || (this != DAT_10022ed8)) {
    (**(code **)(*(int *)this + 0x94))(0,0);
    if ((*(byte *)((int)this + 0x54) & 0x10) != 0) {
      DAT_100231f0 = (**(code **)(*(int *)this + 0x8c))();
    }
    DAT_100231e8 = param_3;
    DAT_10022ed8 = this;
    if (DAT_100231f0 != 0) {
      local_78 = 0xfffffdf8;
      local_74 = (LPCSTR)0x0;
      local_70 = DAT_1002a284;
      puVar5 = &local_6f;
      for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = 0;
      *(undefined1 *)((int)puVar5 + 2) = 0;
      local_80 = *(HWND *)((int)this + 0x1c);
      local_20 = (HINSTANCE)0x0;
      local_7c = param_3;
      pHVar1 = *(HWND *)((int)this + 0x20);
      if (pHVar1 == (HWND)0x0) {
        pHVar1 = GetParent(local_80);
      }
      iVar4 = FUN_10013a88(pHVar1);
      SendMessageA(*(HWND *)(iVar4 + 0x1c),0x4e,param_3,(LPARAM)&local_80);
      if (local_20 == (HINSTANCE)0x0) {
        if (local_74 == (LPCSTR)0x0) {
          local_74 = &local_70;
        }
      }
      else {
        LoadStringA(local_20,(uint)local_74 & 0xffff,&local_70,0x50);
        local_74 = &local_70;
      }
      iVar4 = lstrlenA(local_74);
      if (iVar4 != 0) {
        SetWindowTextA(*(HWND *)(DAT_100231f0 + 0x1c),local_74);
        GetWindowRect(*(HWND *)(DAT_100231f0 + 0x1c),&local_1c);
        local_c = -0x8000;
        local_8 = -0x8000;
        ScreenToClient(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_1);
        (**(code **)(*(int *)this + 0x90))(param_1,param_2,&local_c);
        ClientToScreen(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_1);
        if (local_c != -0x8000) {
          param_1 = local_c + (local_1c.left - local_1c.right) / 2;
        }
        if (local_8 != -0x8000) {
          param_2 = local_8 + (local_1c.top - local_1c.bottom) / 2;
        }
        iVar4 = GetSystemMetrics(0xe);
        iVar4 = (iVar4 * 2) / 3;
        if (local_8 == -0x8000) {
          param_2 = param_2 + iVar4;
        }
        iVar2 = GetSystemMetrics(0);
        iVar3 = GetSystemMetrics(1);
        if (iVar2 < (local_1c.right - local_1c.left) + param_1) {
          param_1 = (local_1c.left - local_1c.right) + iVar2;
        }
        if (iVar3 < (local_1c.bottom - local_1c.top) + param_2) {
          param_2 = param_2 + (((local_1c.top - iVar4 / 2) - iVar4) - local_1c.bottom);
        }
        SetWindowPos(*(HWND *)(DAT_100231f0 + 0x1c),(HWND)0x0,param_1,param_2,0,0,0x55);
        UpdateWindow(*(HWND *)(DAT_100231f0 + 0x1c));
      }
    }
    if ((*(byte *)((int)this + 0x54) & 0x20) != 0) {
      pHVar1 = *(HWND *)((int)this + 0x20);
      if (pHVar1 == (HWND)0x0) {
        pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
      }
      iVar4 = FUN_10013a88(pHVar1);
      SendMessageA(*(HWND *)(iVar4 + 0x1c),0x362,param_3,0);
      _DAT_100231ec = 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_10022fa0);
  return;
}


