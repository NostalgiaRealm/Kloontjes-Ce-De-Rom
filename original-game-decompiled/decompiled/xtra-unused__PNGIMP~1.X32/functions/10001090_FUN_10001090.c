
/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: undefined4 __stdcall FUN_10001090(HWND param_1, int param_2, ushort param_3)
 * body: 10001090-10001265
 */

undefined4 FUN_10001090(HWND param_1,int param_2,ushort param_3)

{
  int nIDCheckButton;
  HWND pHVar1;
  UINT UVar2;
  
  if (param_2 == 0) {
    CheckRadioButton(param_1,1000,0x3ed,(uint)param_3);
    return 0;
  }
  if (param_2 == 0x110) {
    if (DAT_1002f048 == 0) {
      nIDCheckButton = 1000;
    }
    else if (DAT_1002f048 == 1) {
      nIDCheckButton = 0x3e9;
    }
    else if (DAT_1002f048 == 2) {
      nIDCheckButton = 0x3ea;
    }
    else if (DAT_1002f048 == 3) {
      nIDCheckButton = 0x3eb;
    }
    else if (DAT_1002f048 == 4) {
      nIDCheckButton = 0x3ec;
    }
    else {
      nIDCheckButton = (-(uint)(DAT_1002f048 == 5) & 4) + 0x3e9;
    }
    CheckRadioButton(param_1,1000,0x3ed,nIDCheckButton);
    CheckDlgButton(param_1,0x3ee,DAT_1002f04c);
    pHVar1 = GetWindow(param_1,4);
    FUN_10001270(param_1,pHVar1);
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
              if (UVar2 == 0) {
                UVar2 = IsDlgButtonChecked(param_1,0x3ed);
                if (UVar2 != 0) {
                  DAT_1002f048 = 5;
                }
              }
              else {
                DAT_1002f048 = 4;
              }
            }
            else {
              DAT_1002f048 = 3;
            }
          }
          else {
            DAT_1002f048 = 2;
          }
        }
        else {
          DAT_1002f048 = 1;
        }
      }
      else {
        DAT_1002f048 = 0;
      }
      DAT_1002f04c = IsDlgButtonChecked(param_1,0x3ee);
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


