
/* ==== FUN_1001c371 @ 1001c371 ==== 
 * signature: undefined __fastcall FUN_1001c371(int param_1)
 * body: 1001c371-1001c3a5
 */

void __fastcall FUN_1001c371(int param_1)

{
  FUN_1001cfff();
  FUN_1001cac8(param_1);
  FUN_10022a18(1);
  if (*(HWND *)(param_1 + 0x40) != (HWND)0x0) {
    EnableWindow(*(HWND *)(param_1 + 0x40),1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


