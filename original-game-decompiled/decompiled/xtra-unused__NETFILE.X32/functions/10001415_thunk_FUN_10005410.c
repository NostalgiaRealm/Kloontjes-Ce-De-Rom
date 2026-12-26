
/* ==== thunk_FUN_10005410 @ 10001415 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005410(int param_1, undefined4 param_2)
 * body: 10001415-10001419
 * thunk to: FUN_10005410
 */

undefined4 thunk_FUN_10005410(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  if (*(int *)(iVar1 + 0x6c) == 0) {
    *(undefined4 *)(iVar1 + 0x6c) = param_2;
  }
  if ((*(int *)(iVar1 + 0x6c) == 0) && (*(int *)(iVar1 + 0x54) == 0)) {
    *(undefined4 *)(iVar1 + 0x6c) = 0x800412e4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return param_2;
}


