
/* ==== FUN_1001c1c8 @ 1001c1c8 ==== 
 * signature: undefined4 __fastcall FUN_1001c1c8(int param_1)
 * body: 1001c1c8-1001c214
 */

undefined4 __fastcall FUN_1001c1c8(int param_1)

{
  if (*(int *)(param_1 + 0x11c) != 0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x11c));
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  return 0;
}


