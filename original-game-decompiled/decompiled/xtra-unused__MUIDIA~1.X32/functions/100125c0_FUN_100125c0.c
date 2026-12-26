
/* ==== FUN_100125c0 @ 100125c0 ==== 
 * signature: undefined1 __stdcall FUN_100125c0(HWND param_1, uint param_2, uint param_3, HWND param_4)
 * body: 100125c0-100127ea
 */

undefined1 FUN_100125c0(HWND param_1,uint param_2,uint param_3,HWND param_4)

{
  undefined1 uVar1;
  HWND hWnd;
  LRESULT LVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = 0;
  if (0x4e < param_2) {
    switch(param_2) {
    case 0x110:
      DAT_1002b010 = 1;
      DAT_1002bf80 = param_4;
      uVar1 = (**(code **)(param_4->unused + 0x40))(param_1);
      DAT_1002b010 = 0;
      return uVar1;
    case 0x111:
      uVar3 = param_3 >> 0x10;
      if (param_4 != (HWND)0x0) {
        if (((DAT_1002b010 == 0) && (DAT_1002bf80 != (HWND)0x0)) &&
           ((uVar3 == 0 || (((uVar3 == 1 || (uVar3 == 0x300)) || (uVar3 == 1)))))) {
          uVar1 = (**(code **)(DAT_1002bf80->unused + 0x44))(param_3 & 0xffff);
          return uVar1;
        }
        if (param_4 != (HWND)0x0) {
          return 0;
        }
      }
      if (param_3 != 2) {
        return 0;
      }
      DAT_1002bf80[0xb] = -0x7ffbfc6f;
      if (DAT_1002bf80[0x10].unused != -1) {
        (**(code **)(DAT_1002bf80->unused + 0x44))(DAT_1002bf80[0x10].unused + 1);
      }
      EndDialog(param_1,1);
      return 1;
    case 0x112:
      if (param_3 == 0xf060) {
        DAT_1002bf80[0xb] = -0x7ffbfc70;
        EndDialog(param_1,1);
        return 1;
      }
      break;
    case 0x114:
    case 0x115:
      iVar4 = GetDlgCtrlID(param_4);
      uVar3 = param_3 & 0xffff;
      if (((0 < iVar4) && (DAT_1002b010 == 0)) &&
         (((uVar3 == 7 || (((uVar3 == 1 || (uVar3 == 0)) || (uVar3 == 6)))) ||
          ((((uVar3 == 3 || (uVar3 == 2)) || (uVar3 == 4)) || (uVar3 == 5)))))) {
        uVar1 = (**(code **)(DAT_1002bf80->unused + 0x44))(iVar4);
      }
    }
    return uVar1;
  }
  if (param_2 != 0x4e) {
    if (param_2 == 2) {
      DAT_1002bf80 = (HWND)0x0;
      return 0;
    }
    return 0;
  }
  if (param_4[2].unused != -0x2d2) {
    return 0;
  }
  hWnd = (HWND)SendMessageA((HWND)param_4->unused,0x46a,0,0);
  if (hWnd != (HWND)0x0) {
    LVar2 = SendMessageA(hWnd,0x400,0,0);
    SendMessageA(hWnd,0x405,1,LVar2 - param_4[4].unused);
    uVar3 = GetDlgCtrlID(hWnd);
    PostMessageA(*(HWND *)(DAT_1002bf80 + 6),0x111,uVar3 & 0xffff,(LPARAM)hWnd);
  }
  return 1;
}


