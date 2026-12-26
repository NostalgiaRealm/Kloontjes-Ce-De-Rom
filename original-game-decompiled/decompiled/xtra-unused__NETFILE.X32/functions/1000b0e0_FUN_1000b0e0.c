
/* ==== FUN_1000b0e0 @ 1000b0e0 ==== 
 * signature: int __stdcall FUN_1000b0e0(int param_1, undefined4 * param_2)
 * body: 1000b0e0-1000b140
 */

int FUN_1000b0e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar2 = -0x7ffbffb0;
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      iVar2 = FUN_1000b830(param_1);
    }
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x3c))(*(int **)(iVar1 + 0x2c),param_2);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}


