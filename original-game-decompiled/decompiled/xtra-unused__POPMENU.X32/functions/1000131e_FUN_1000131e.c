
/* ==== FUN_1000131e @ 1000131e ==== 
 * signature: undefined __thiscall FUN_1000131e(void * this, int param_1, uint param_2, int param_3)
 * body: 1000131e-10001531;10001537-1000154d;1000156e-10001579
 */

void __thiscall FUN_1000131e(void *this,int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  HWND pHVar2;
  uint uVar3;
  int nBar;
  BOOL bRedraw;
  int local_60;
  int local_54;
  WPARAM local_4c;
  char local_48 [64];
  undefined4 local_8;
  
  if (param_2 == 0) {
    local_8 = (uint)local_8._2_2_ << 0x10;
  }
  else {
    local_8 = CONCAT22(local_8._2_2_,1);
  }
  if (*(int *)((int)this + 0x3c) != 0) {
    uVar1 = FUN_1000218c(*(HWND *)((int)this + 0x3c),param_1);
    switch(uVar1) {
    case 1:
    case 8:
      SetDlgItemInt(*(HWND *)((int)this + 0x3c),param_1,param_2 & 0xffff,1);
      break;
    case 2:
      if (param_3 == 1) {
        local_4c = param_2 - 1;
      }
      else {
        FUN_10016915(param_2,local_48);
        local_4c = SendDlgItemMessageA(*(HWND *)((int)this + 0x3c),param_1,0x14c,0xffffffff,
                                       (LPARAM)local_48);
      }
      SendDlgItemMessageA(*(HWND *)((int)this + 0x3c),param_1,0x14e,local_4c,0);
      break;
    case 4:
      CheckDlgButton(*(HWND *)((int)this + 0x3c),param_1,local_8 & 0xffff);
      break;
    case 5:
      SendDlgItemMessageA(*(HWND *)((int)this + 0x3c),param_1,0x186,
                          (int)(short)((short)param_2 + -1),0);
      break;
    case 6:
      bRedraw = 1;
      nBar = 2;
      pHVar2 = GetDlgItem(*(HWND *)((int)this + 0x3c),param_1);
      SetScrollPos(pHVar2,nBar,param_2,bRedraw);
      break;
    case 7:
      local_60 = param_1;
      local_54 = param_1;
      while ((pHVar2 = GetDlgItem(*(HWND *)((int)this + 0x3c),local_54), pHVar2 != (HWND)0x0 &&
             (uVar3 = GetWindowLongA(pHVar2,-0x10), (uVar3 & 0x20000) == 0))) {
        local_54 = local_54 + -1;
      }
      while ((pHVar2 = GetDlgItem(*(HWND *)((int)this + 0x3c),local_60), pHVar2 != (HWND)0x0 &&
             (uVar3 = GetWindowLongA(pHVar2,-0x10), (uVar3 & 0x20000) == 0))) {
        local_60 = local_60 + 1;
      }
      if (param_1 < local_60) {
        local_60 = local_60 + -1;
      }
      CheckRadioButton(*(HWND *)((int)this + 0x3c),local_54,local_60,param_2);
    }
  }
  return;
}


