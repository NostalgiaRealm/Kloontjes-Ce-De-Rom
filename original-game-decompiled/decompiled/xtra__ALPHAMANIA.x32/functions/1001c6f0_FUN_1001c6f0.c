
/* ==== FUN_1001c6f0 @ 1001c6f0 ==== 
 * signature: undefined __stdcall FUN_1001c6f0(HWND param_1)
 * body: 1001c6f0-1001c719
 */

void FUN_1001c6f0(HWND param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindowEnabled(param_1);
  if (BVar1 != 0) {
    EnableWindow(param_1,0);
    return;
  }
  EnableWindow(param_1,1);
  return;
}


