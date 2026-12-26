
/* ==== FUN_1000b470 @ 1000b470 ==== 
 * signature: undefined __stdcall FUN_1000b470(int param_1)
 * body: 1000b470-1000b4a1
 */

void FUN_1000b470(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return;
}


