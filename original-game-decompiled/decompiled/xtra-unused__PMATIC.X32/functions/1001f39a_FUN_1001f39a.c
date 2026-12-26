
/* ==== FUN_1001f39a @ 1001f39a ==== 
 * signature: undefined __fastcall FUN_1001f39a(int param_1)
 * body: 1001f39a-1001f3b4
 */

void __fastcall FUN_1001f39a(int param_1)

{
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return;
}


