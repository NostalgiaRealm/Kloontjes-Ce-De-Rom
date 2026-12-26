
/* ==== FUN_1001c3a6 @ 1001c3a6 ==== 
 * signature: INT_PTR __fastcall FUN_1001c3a6(int param_1)
 * body: 1001c3a6-1001c3e9
 */

INT_PTR __fastcall FUN_1001c3a6(int param_1)

{
  HWND hWndParent;
  INT_PTR IVar1;
  
  hWndParent = FUN_1001c336(param_1);
  if (*(LPCSTR *)(param_1 + 0x34) == (LPCSTR)0x0) {
    IVar1 = DialogBoxIndirectParamA
                      (DAT_1002ae44,*(LPCDLGTEMPLATEA *)(param_1 + 0x38),hWndParent,FUN_1001bf0e,0);
  }
  else {
    IVar1 = DialogBoxParamA(DAT_1002ae48,*(LPCSTR *)(param_1 + 0x34),hWndParent,FUN_1001bf0e,0);
  }
  FUN_1001c371(param_1);
  return IVar1;
}


