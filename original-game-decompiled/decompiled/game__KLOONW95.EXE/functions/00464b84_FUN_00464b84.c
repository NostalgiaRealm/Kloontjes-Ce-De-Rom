
/* ==== FUN_00464b84 @ 00464b84 ==== 
 * signature: undefined4 __stdcall FUN_00464b84(HWND param_1, int param_2, short param_3, int param_4)
 * body: 00464b84-00464bf2
 */

undefined4 FUN_00464b84(HWND param_1,int param_2,short param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  HWND hWnd;
  undefined4 uVar2;
  BOOL bEnable;
  
  if (param_2 != 0x4e) {
    if (param_2 == 0x110) {
      DAT_00528740 = *(undefined4 **)(param_4 + 0x40);
      if ((DAT_00528740[1] != 0) && (bVar1 = FUN_004b5dda(), CONCAT31(extraout_var,bVar1) == 0)) {
        bEnable = 0;
        hWnd = GetDlgItem(param_1,6000);
        EnableWindow(hWnd,bEnable);
      }
    }
    else if ((param_2 == 0x111) && (param_3 == 6000)) {
      uVar2 = FUN_00464bf3(param_1,DAT_00528740);
      return uVar2;
    }
  }
  return 0;
}


