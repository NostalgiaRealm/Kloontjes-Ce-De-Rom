
/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: undefined4 __stdcall FUN_10001160(HWND param_1, int param_2, ushort param_3)
 * body: 10001160-1000127a
 */

undefined4 FUN_10001160(HWND param_1,int param_2,ushort param_3)

{
  int nIDCheckButton;
  HWND pHVar1;
  UINT UVar2;
  
  if (param_2 == 0) {
    CheckRadioButton(param_1,0x3e9,0x3ea,(uint)param_3);
    return 0;
  }
  if (param_2 == 0x110) {
    if (DAT_1000c04c == 0) {
      nIDCheckButton = 0x3e9;
    }
    else {
      nIDCheckButton = (DAT_1000c04c == 1) + 0x3e9;
    }
    CheckRadioButton(param_1,0x3e9,0x3ea,nIDCheckButton);
    pHVar1 = GetWindow(param_1,4);
    FUN_10001280(param_1,pHVar1);
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
      UVar2 = IsDlgButtonChecked(param_1,0x3e9);
      if (UVar2 == 0) {
        UVar2 = IsDlgButtonChecked(param_1,0x3ea);
        if (UVar2 != 0) {
          DAT_1000c04c = 1;
        }
      }
      else {
        DAT_1000c04c = 0;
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


