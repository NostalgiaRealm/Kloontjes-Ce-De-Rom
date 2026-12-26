
/* ==== FUN_1000aeb0 @ 1000aeb0 ==== 
 * signature: int __stdcall FUN_1000aeb0(int param_1)
 * body: 1000aeb0-1000af07
 */

int FUN_1000aeb0(int param_1)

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


