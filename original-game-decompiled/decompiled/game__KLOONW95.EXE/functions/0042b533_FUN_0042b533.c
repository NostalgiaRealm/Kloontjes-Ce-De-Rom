
/* ==== FUN_0042b533 @ 0042b533 ==== 
 * signature: undefined __stdcall FUN_0042b533(int * param_1)
 * body: 0042b533-0042b582
 */

void FUN_0042b533(int *param_1)

{
  tagPOINT local_10;
  undefined4 local_8;
  
  GetCursorPos(&local_10);
  ScreenToClient(*(HWND *)(*param_1 + 0x124),&local_10);
  local_8 = CONCAT22(*(short *)(*param_1 + 10) + (short)local_10.x,
                     *(short *)(*param_1 + 8) + (short)local_10.y);
  FUN_0042b442(param_1,local_8);
  return;
}


