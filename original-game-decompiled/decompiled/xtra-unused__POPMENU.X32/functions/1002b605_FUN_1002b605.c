
/* ==== FUN_1002b605 @ 1002b605 ==== 
 * signature: undefined __thiscall FUN_1002b605(void * this, int param_1)
 * body: 1002b605-1002b622
 */

void __thiscall FUN_1002b605(void *this,int param_1)

{
  short sVar1;
  BOOL BVar2;
  tagPOINT local_34;
  short local_2c [2];
  HWND local_28;
  tagMSG local_24;
  undefined2 local_8;
  undefined2 uStack_6;
  
  if (*(int *)(param_1 + 8) == 0) {
    thunk_FUN_1002b804();
    return;
  }
  if (*(int *)((int)this + 0x950) != 0) {
    sVar1 = (**(code **)(*(int *)this + 0x74))(*(undefined4 *)((int)this + 0x950));
    if (sVar1 != 0) {
      FUN_1002b13b(this,(short *)((int)this + 8),(undefined4 *)(param_1 + 4),(undefined4 *)local_2c)
      ;
      FUN_10026676(local_2c,&local_34.x);
      local_28 = (HWND)FUN_1002d0b0((int)this + 0x95c);
      BVar2 = IsWindow(local_28);
      if (BVar2 == 0) {
        FUN_10006d80();
        thunk_FUN_1002b804();
        return;
      }
      if (*(int *)((int)this + 0x440) != 0) {
        sVar1 = (**(code **)(*(int *)this + 0x74))(*(undefined4 *)((int)this + 0x950));
        if (sVar1 < *(short *)((int)this + 0x944)) {
          _local_8 = CONCAT22(uStack_6,1);
        }
        else {
          _local_8 = CONCAT22(uStack_6,*(undefined2 *)((int)this + 0x944));
        }
        sVar1 = FUN_1002cc34(this,(short)_local_8,*(undefined4 *)((int)this + 0x950),local_28);
        local_34.y = local_34.y + sVar1;
      }
      ClientToScreen(*(HWND *)(param_1 + 8),&local_34);
      *(undefined1 *)((int)this + 0x448) = 0;
      *(undefined1 *)((int)this + 0x849) = 0;
      BVar2 = TrackPopupMenu(*(HMENU *)((int)this + 0x950),0,local_34.x,local_34.y,0,local_28,
                             (RECT *)0x0);
      if (BVar2 == 0) {
        FUN_10006d90();
        thunk_FUN_1002b804();
        return;
      }
      BVar2 = PeekMessageA(&local_24,local_28,0x111,0x111,0);
      if (BVar2 != 0) {
        FUN_10014e51((void *)((int)this + 0x95c),(undefined2)local_24.wParam);
      }
      return;
    }
  }
  *(undefined1 *)((int)this + 0x448) = 0;
  *(undefined1 *)((int)this + 0x849) = 0;
  thunk_FUN_1002b804();
  return;
}


