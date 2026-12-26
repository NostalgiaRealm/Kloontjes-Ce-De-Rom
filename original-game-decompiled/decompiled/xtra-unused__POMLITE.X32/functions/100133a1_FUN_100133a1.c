
/* ==== FUN_100133a1 @ 100133a1 ==== 
 * signature: undefined __fastcall FUN_100133a1(int param_1)
 * body: 100133a1-100133d5
 */

void __fastcall FUN_100133a1(int param_1)

{
  FUN_1001402f();
  FUN_10013af8(param_1);
  FUN_10018d29(1);
  if (*(HWND *)(param_1 + 0x40) != (HWND)0x0) {
    EnableWindow(*(HWND *)(param_1 + 0x40),1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


