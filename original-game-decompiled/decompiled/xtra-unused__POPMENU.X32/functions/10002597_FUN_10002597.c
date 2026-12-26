
/* ==== FUN_10002597 @ 10002597 ==== 
 * signature: undefined4 __thiscall FUN_10002597(void * this, HWND param_1, int param_2, ushort param_3)
 * body: 10002597-100026c4
 */

undefined4 __thiscall FUN_10002597(void *this,HWND param_1,int param_2,ushort param_3)

{
  bool bVar1;
  INT_PTR local_18;
  undefined4 local_10;
  
  bVar1 = false;
  local_10 = 1;
  local_18 = -2;
  if (param_2 == 0x110) {
    CDialog::SetHelpID(this,(uint)param_1);
    (**(code **)(*(int *)this + 0x38))();
  }
  else if (param_2 == 0x111) {
    if ((param_3 != 0) && (param_3 < 300)) {
      local_18 = (**(code **)(*(int *)this + 0x40))(param_3);
      if ((local_18 == 1) || (local_18 == 0)) {
        bVar1 = true;
      }
      else {
        local_10 = 0;
      }
    }
  }
  else {
    local_10 = 0;
  }
  if (bVar1) {
    (**(code **)(*(int *)this + 0x3c))(local_18);
    CDialog::SetHelpID(this,(uint)param_1);
    EndDialog(param_1,local_18);
  }
  return local_10;
}


