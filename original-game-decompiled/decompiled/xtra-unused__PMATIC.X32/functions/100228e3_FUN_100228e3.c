
/* ==== FUN_100228e3 @ 100228e3 ==== 
 * signature: undefined __fastcall FUN_100228e3(int param_1)
 * body: 100228e3-1002292d
 */

void __fastcall FUN_100228e3(int param_1)

{
  ShowWindow(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0);
  ShowOwnedPopups(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0);
  SetWindowPos(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),DAT_1002adc4,0,0,0,0,0x13);
  return;
}


