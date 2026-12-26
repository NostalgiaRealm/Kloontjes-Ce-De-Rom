
/* ==== thunk_FUN_1000b4f0 @ 10001505 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b4f0(int param_1)
 * body: 10001505-10001509
 * thunk to: FUN_1000b4f0
 */

undefined4 thunk_FUN_1000b4f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return 0;
}


