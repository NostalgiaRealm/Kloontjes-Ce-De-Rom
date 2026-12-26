
/* ==== FUN_10001893 @ 10001893 ==== 
 * signature: undefined __thiscall FUN_10001893(void * this, int param_1, undefined4 * param_2)
 * body: 10001893-10001920;10001926-1000193c;1000195d-100019ea
 */

void __thiscall FUN_10001893(void *this,int param_1,undefined4 *param_2)

{
  HWND hWnd;
  undefined4 uVar1;
  int iVar2;
  LPARAM lParam;
  int local_18;
  UINT local_10;
  UINT local_c;
  
  local_10 = 0;
  local_c = 0;
  hWnd = GetDlgItem(*(HWND *)((int)this + 0x3c),param_1);
  uVar1 = FUN_1000218c(*(HWND *)((int)this + 0x3c),param_1);
  if (*(int *)((int)this + 0x3c) != 0) {
    switch((short)uVar1) {
    case 1:
    case 8:
      break;
    case 2:
      local_10 = 0x143;
      local_c = 0x14b;
      break;
    case 3:
    case 4:
    case 6:
    case 7:
      break;
    case 5:
      local_10 = 0x180;
      local_c = 0x184;
    }
    if ((local_10 != 0) && (SendMessageA(hWnd,local_c,0,0), param_2 != (undefined4 *)0x0)) {
      FUN_1000de35((int)param_2);
      iVar2 = FUN_1000dea4(param_2);
      for (local_18 = 0; local_18 < iVar2; local_18 = local_18 + 1) {
        lParam = FUN_1000dcc1(param_2,local_18 + 1);
        SendMessageA(hWnd,local_10,0,lParam);
      }
      FUN_1000de5c((int)param_2);
    }
  }
  return;
}


