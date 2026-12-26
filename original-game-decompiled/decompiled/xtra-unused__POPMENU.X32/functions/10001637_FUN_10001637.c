
/* ==== FUN_10001637 @ 10001637 ==== 
 * signature: undefined __thiscall FUN_10001637(void * this, int param_1, UINT * param_2, int param_3)
 * body: 10001637-10001786;1000178c-100017a2;100017c3-100017ce
 */

void __thiscall FUN_10001637(void *this,int param_1,UINT *param_2,int param_3)

{
  undefined4 uVar1;
  UINT UVar2;
  LRESULT LVar3;
  HWND hWnd;
  int nBar;
  BOOL local_14;
  char local_10 [12];
  
  local_10[0] = '\0';
  if (*(int *)((int)this + 0x3c) != 0) {
    uVar1 = FUN_1000218c(*(HWND *)((int)this + 0x3c),param_1);
    switch(uVar1) {
    case 1:
    case 8:
      UVar2 = GetDlgItemInt(*(HWND *)((int)this + 0x3c),param_1,&local_14,1);
      *param_2 = UVar2;
      break;
    case 2:
      if (param_3 == 1) {
        LVar3 = SendDlgItemMessageA(*(HWND *)((int)this + 0x3c),param_1,0x147,0,0);
        *param_2 = LVar3 + 1;
      }
      else {
        (**(code **)(*(int *)this + 0x10))(param_1,local_10,0xb);
        FUN_100169e3(local_10,(long *)param_2);
      }
      break;
    case 4:
    case 7:
      UVar2 = IsDlgButtonChecked(*(HWND *)((int)this + 0x3c),param_1);
      *param_2 = UVar2;
      break;
    case 5:
      if (param_3 == 1) {
        LVar3 = SendDlgItemMessageA(*(HWND *)((int)this + 0x3c),param_1,0x188,0,0);
        *param_2 = LVar3 + 1;
      }
      else {
        (**(code **)(*(int *)this + 0x10))(param_1,local_10,0xb);
        FUN_100169e3(local_10,(long *)param_2);
      }
      break;
    case 6:
      nBar = 2;
      hWnd = GetDlgItem(*(HWND *)((int)this + 0x3c),param_1);
      UVar2 = GetScrollPos(hWnd,nBar);
      *param_2 = UVar2;
    }
  }
  return;
}


