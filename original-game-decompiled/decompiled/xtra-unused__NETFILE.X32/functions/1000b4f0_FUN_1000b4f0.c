
/* ==== FUN_1000b4f0 @ 1000b4f0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4f0(int param_1)
 * body: 1000b4f0-1000b521
 */

undefined4 FUN_1000b4f0(int param_1)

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


