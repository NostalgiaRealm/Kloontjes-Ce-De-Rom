
/* ==== FUN_100133d6 @ 100133d6 ==== 
 * signature: INT_PTR __fastcall FUN_100133d6(int param_1)
 * body: 100133d6-10013419
 */

INT_PTR __fastcall FUN_100133d6(int param_1)

{
  HWND hWndParent;
  INT_PTR IVar1;
  
  hWndParent = FUN_10013366(param_1);
  if (*(LPCSTR *)(param_1 + 0x34) == (LPCSTR)0x0) {
    IVar1 = DialogBoxIndirectParamA
                      (DAT_10021e44,*(LPCDLGTEMPLATEA *)(param_1 + 0x38),hWndParent,FUN_10012f3e,0);
  }
  else {
    IVar1 = DialogBoxParamA(DAT_10021e48,*(LPCSTR *)(param_1 + 0x34),hWndParent,FUN_10012f3e,0);
  }
  FUN_100133a1(param_1);
  return IVar1;
}


