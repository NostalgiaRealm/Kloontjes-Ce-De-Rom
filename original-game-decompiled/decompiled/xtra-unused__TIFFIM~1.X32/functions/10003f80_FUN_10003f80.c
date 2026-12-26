
/* ==== FUN_10003f80 @ 10003f80 ==== 
 * signature: undefined4 __stdcall FUN_10003f80(HWND param_1, int param_2, ushort param_3)
 * body: 10003f80-100040c4
 */

undefined4 FUN_10003f80(HWND param_1,int param_2,ushort param_3)

{
  int nIDCheckButton;
  HWND pHVar1;
  UINT UVar2;
  
  if (param_2 == 0) {
    CheckRadioButton(param_1,1000,0x3ea,(uint)param_3);
    return 0;
  }
  if (param_2 == 0x110) {
    if (DAT_1002f0d0 == 0) {
      nIDCheckButton = 1000;
    }
    else if (DAT_1002f0d0 == 1) {
      nIDCheckButton = 0x3e9;
    }
    else {
      nIDCheckButton = (DAT_1002f0d0 == 2) + 0x3e9;
    }
    CheckRadioButton(param_1,1000,0x3ea,nIDCheckButton);
    pHVar1 = GetWindow(param_1,4);
    FUN_100040d0(param_1,pHVar1);
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
      UVar2 = IsDlgButtonChecked(param_1,1000);
      if (UVar2 == 0) {
        UVar2 = IsDlgButtonChecked(param_1,0x3e9);
        if (UVar2 == 0) {
          UVar2 = IsDlgButtonChecked(param_1,0x3ea);
          if (UVar2 != 0) {
            DAT_1002f0d0 = 2;
          }
        }
        else {
          DAT_1002f0d0 = 1;
        }
      }
      else {
        DAT_1002f0d0 = 0;
      }
      EndDialog(param_1,0);
      return 1;
    }
    if (param_3 == 2) {
      EndDialog(param_1,1);
      return 1;
    }
  }
  return 0;
}


