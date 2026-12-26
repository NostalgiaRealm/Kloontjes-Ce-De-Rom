
/* ==== FUN_1001c370 @ 1001c370 ==== 
 * signature: undefined4 __stdcall FUN_1001c370(HWND param_1, int param_2, short param_3, int param_4)
 * body: 1001c370-1001c451
 */

undefined4 FUN_1001c370(HWND param_1,int param_2,short param_3,int param_4)

{
  int *piVar1;
  LONG LVar2;
  HWND pHVar3;
  
  if (param_2 == 0xf) {
    piVar1 = (int *)GetWindowLongA(param_1,8);
    if (piVar1[2] != 0) {
      FUN_1001c5a0(param_1,piVar1);
      return 0;
    }
  }
  else {
    if (param_2 == 0x110) {
      FUN_1001c460(param_1,param_4);
      return 0;
    }
    if (param_2 != 0x111) {
      return 0;
    }
    LVar2 = GetWindowLongA(param_1,8);
    if (param_3 == 1) {
      if (*(int *)(LVar2 + 8) != 0) {
        FUN_1001c720(param_1,*(int *)(LVar2 + 8));
      }
      EndDialog(param_1,1);
      return 1;
    }
    if (param_3 == 2) {
      EndDialog(param_1,0);
      return 1;
    }
    if (param_3 != 0x3eb) {
      return 0;
    }
    pHVar3 = GetDlgItem(param_1,0x3ed);
    if (pHVar3 != (HWND)0x0) {
      FUN_1001c6f0(pHVar3);
    }
  }
  return 0;
}


