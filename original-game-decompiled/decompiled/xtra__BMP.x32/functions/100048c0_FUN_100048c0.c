
/* ==== FUN_100048c0 @ 100048c0 ==== 
 * signature: undefined4 __stdcall FUN_100048c0(HWND param_1, int param_2, ushort param_3)
 * body: 100048c0-10004a44
 */

undefined4 FUN_100048c0(HWND param_1,int param_2,ushort param_3)

{
  int nIDCheckButton;
  HWND pHVar1;
  UINT UVar2;
  
  if (param_2 == 0) {
    CheckRadioButton(param_1,1000,0x3ec,(uint)param_3);
    return 0;
  }
  if (param_2 == 0x110) {
    if (DAT_1000b678 == 0) {
      nIDCheckButton = 1000;
    }
    else if (DAT_1000b678 == 1) {
      nIDCheckButton = 0x3e9;
    }
    else if (DAT_1000b678 == 2) {
      nIDCheckButton = 0x3ea;
    }
    else if (DAT_1000b678 == 3) {
      nIDCheckButton = 0x3eb;
    }
    else {
      nIDCheckButton = (DAT_1000b678 == 4) + 0x3eb;
    }
    CheckRadioButton(param_1,1000,0x3ec,nIDCheckButton);
    pHVar1 = GetWindow(param_1,4);
    FUN_100047d0(param_1,pHVar1);
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
      UVar2 = IsDlgButtonChecked(param_1,1000);
      if (UVar2 == 0) {
        UVar2 = IsDlgButtonChecked(param_1,0x3e9);
        if (UVar2 == 0) {
          UVar2 = IsDlgButtonChecked(param_1,0x3ea);
          if (UVar2 == 0) {
            UVar2 = IsDlgButtonChecked(param_1,0x3eb);
            if (UVar2 == 0) {
              UVar2 = IsDlgButtonChecked(param_1,0x3ec);
              DAT_1000b678 = 4;
              if (UVar2 != 0) goto LAB_10004a1b;
            }
            DAT_1000b678 = 3;
          }
          else {
            DAT_1000b678 = 2;
          }
        }
        else {
          DAT_1000b678 = 1;
        }
      }
      else {
        DAT_1000b678 = 0;
      }
LAB_10004a1b:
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


