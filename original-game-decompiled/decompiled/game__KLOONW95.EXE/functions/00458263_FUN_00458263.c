
/* ==== FUN_00458263 @ 00458263 ==== 
 * signature: undefined __stdcall FUN_00458263(undefined2 * param_1)
 * body: 00458263-004582f9
 */

void FUN_00458263(undefined2 *param_1)

{
  tagPOINT local_c;
  
  if (((code *)PTR_FUN_0052a1dc == FUN_00458263) || (DAT_00528130 != 0)) {
    GetCursorPos(&local_c);
    DAT_00536f88._0_2_ = (undefined2)local_c.y;
    DAT_00536f88._2_2_ = (undefined2)local_c.x;
    ScreenToClient(*(HWND *)(DAT_0052adb4 + 6),&local_c);
    if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
      FUN_004dadaf(&local_c.x,&local_c.y);
    }
    *param_1 = (undefined2)local_c.y;
    param_1[1] = (undefined2)local_c.x;
  }
  else {
    DAT_00528130 = 1;
    (*(code *)PTR_FUN_0052a1dc)(param_1);
    DAT_00528130 = 0;
  }
  return;
}


