
/* ==== thunk_FUN_1000aeb0 @ 10001294 ==== 
 * signature: int __stdcall thunk_FUN_1000aeb0(int param_1)
 * body: 10001294-10001298
 * thunk to: FUN_1000aeb0
 */

int thunk_FUN_1000aeb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar2 = -0x7ffbffb0;
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      iVar2 = FUN_1000b830(param_1);
    }
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x2c))(*(int **)(iVar1 + 0x2c));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}


