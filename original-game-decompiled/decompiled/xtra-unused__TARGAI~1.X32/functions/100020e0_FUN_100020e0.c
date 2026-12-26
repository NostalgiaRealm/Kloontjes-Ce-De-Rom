
/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: undefined4 __stdcall FUN_100020e0(HWND param_1, int param_2, uint param_3)
 * body: 100020e0-10002270
 */

undefined4 FUN_100020e0(HWND param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int nIDCheckButton;
  HWND pHVar2;
  UINT UVar3;
  
  if (param_2 == 0x110) {
    if (DAT_10009608 == 8) {
      nIDCheckButton = 1000;
    }
    else if (DAT_10009608 == 0x20) {
      nIDCheckButton = 0x3eb;
    }
    else {
      nIDCheckButton = 0x3ea - (uint)(DAT_10009608 == 0x10);
    }
    CheckRadioButton(param_1,1000,0x3eb,nIDCheckButton);
    CheckDlgButton(param_1,0x3ec,DAT_1000960c);
    pHVar2 = GetWindow(param_1,4);
    FUN_10001ff0(param_1,pHVar2);
    return 1;
  }
  if (param_2 == 0x111) {
    uVar1 = (ushort)param_3;
    if (uVar1 == 1) {
      UVar3 = IsDlgButtonChecked(param_1,1000);
      if (UVar3 == 0) {
        UVar3 = IsDlgButtonChecked(param_1,0x3e9);
        if (UVar3 == 0) {
          UVar3 = IsDlgButtonChecked(param_1,0x3ea);
          if (UVar3 == 0) {
            UVar3 = IsDlgButtonChecked(param_1,0x3eb);
            DAT_10009608 = 0x20;
            if (UVar3 != 0) goto LAB_10002227;
          }
          DAT_10009608 = 0x18;
        }
        else {
          DAT_10009608 = 0x10;
        }
      }
      else {
        DAT_10009608 = 8;
      }
LAB_10002227:
      UVar3 = IsDlgButtonChecked(param_1,0x3ec);
      DAT_1000960c = (UINT)(UVar3 != 0);
      EndDialog(param_1,0);
      return 1;
    }
    if (uVar1 == 2) {
      EndDialog(param_1,1);
      return 1;
    }
    if ((short)(param_3 >> 0x10) == 0) {
      if ((999 < uVar1) && (uVar1 < 0x3ec)) {
        CheckRadioButton(param_1,1000,0x3eb,param_3 & 0xffff);
      }
      return 1;
    }
  }
  return 0;
}


