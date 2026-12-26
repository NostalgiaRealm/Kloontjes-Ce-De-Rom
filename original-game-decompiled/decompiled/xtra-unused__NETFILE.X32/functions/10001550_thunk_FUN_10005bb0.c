
/* ==== thunk_FUN_10005bb0 @ 10001550 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005bb0(int param_1, int param_2)
 * body: 10001550-10001554
 * thunk to: FUN_10005bb0
 */

undefined4 thunk_FUN_10005bb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  if ((((*(char *)(iVar1 + 0x68) != '\0') && (*(char *)(iVar1 + 0x78) == '\0')) &&
      (*(int *)(iVar1 + 0x6c) == 0)) &&
     ((iVar2 = *(int *)(iVar1 + 0x28), iVar2 != 0 && (*(char *)(iVar1 + 0x30) == '\0')))) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0x80040054;
      if (*(int *)(iVar2 + 0x14) != 0) {
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
    }
    else {
      *(int *)(iVar2 + 0x10) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x28) = 0;
    if ((*(byte *)(iVar2 + 8) & 1) != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
      (**(code **)(iVar2 + 0xc))(iVar2,*(undefined4 *)(iVar2 + 0x1c));
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    }
  }
  if (*(int *)(iVar1 + 0x6c) == 0) {
    *(int *)(iVar1 + 0x6c) = param_2;
    *(undefined1 *)(iVar1 + 0x78) = 1;
  }
  else if ((param_2 != 0) && (*(int *)(iVar1 + 0x6c) == -0x7ffbed1c)) {
    *(int *)(iVar1 + 0x6c) = param_2;
  }
  *(undefined1 *)(iVar1 + 0x68) = 0;
  *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0x70);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return 0;
}


