
/* ==== FUN_0043f65f @ 0043f65f ==== 
 * signature: undefined __stdcall FUN_0043f65f(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0043f65f-0043f6b6
 */

void FUN_0043f65f(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  if ((DAT_00527ea0 != 0) &&
     ((((param_2 == 0x100 || (param_2 == 0x101)) || (param_2 == 0x104)) || (param_2 == 0x105)))) {
    FUN_0043f23f(0,param_3,param_4);
  }
  FUN_0043f411(DAT_005370cc,param_1,param_2,param_3,param_4);
  return;
}


