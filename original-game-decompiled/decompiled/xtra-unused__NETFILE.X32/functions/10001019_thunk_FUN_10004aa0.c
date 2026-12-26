
/* ==== thunk_FUN_10004aa0 @ 10001019 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004aa0(int param_1, int param_2, int param_3)
 * body: 10001019-1000101d
 * thunk to: FUN_10004aa0
 */

undefined4 thunk_FUN_10004aa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x18) != '\0') {
    return 0x80040051;
  }
  if (param_2 != 0) {
    return 0x80040055;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      if (*(int *)(iVar1 + 0x54) == 0) {
        return 0x80040056;
      }
    }
    else {
      if (param_3 != 2) {
        return 0x80040056;
      }
      if ((*(int *)(iVar1 + 0x54) == 0) || (*(char *)(iVar1 + 0x78) == '\0')) {
        return 0x80040056;
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *(undefined1 *)(iVar1 + 0x18) = 1;
  *(int *)(iVar1 + 0x1c) = param_3;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return 0;
}


