
/* ==== FUN_10018bf4 @ 10018bf4 ==== 
 * signature: undefined __fastcall FUN_10018bf4(int param_1)
 * body: 10018bf4-10018c3e
 */

void __fastcall FUN_10018bf4(int param_1)

{
  ShowWindow(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0);
  ShowOwnedPopups(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0);
  SetWindowPos(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),DAT_10021dc4,0,0,0,0,0x13);
  return;
}


