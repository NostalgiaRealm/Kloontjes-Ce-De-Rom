
/* ==== FUN_1000bd00 @ 1000bd00 ==== 
 * signature: undefined4 __stdcall FUN_1000bd00(HWND param_1, undefined4 * param_2)
 * body: 1000bd00-1000bd4a
 */

undefined4 FUN_1000bd00(HWND param_1,undefined4 *param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  BOOL BVar3;
  
  if (param_1 != (HWND)0x0) {
    pHVar1 = GetParent(param_1);
    if (pHVar1 != (HWND)0x0) {
      pHVar1 = GetParent(param_1);
      pHVar2 = GetDesktopWindow();
      if (pHVar1 != pHVar2) {
        return 1;
      }
    }
    BVar3 = IsWindowVisible(param_1);
    if (BVar3 != 0) {
      *param_2 = param_1;
      return 0;
    }
  }
  return 1;
}


