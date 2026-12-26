
/* ==== thunk_FUN_1000ae10 @ 1000151e ==== 
 * signature: int __stdcall thunk_FUN_1000ae10(int param_1, undefined4 * param_2)
 * body: 1000151e-10001522
 * thunk to: FUN_1000ae10
 */

int thunk_FUN_1000ae10(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  piVar2 = *(int **)(iVar1 + 0x2c);
  if (piVar2 == (int *)0x0) {
    iVar3 = -0x7ffbffb0;
  }
  else if (*(int *)(iVar1 + 0x1c) == 4) {
    iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,param_2);
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      iVar3 = FUN_1000b830(param_1);
    }
    if (iVar3 == 0) {
      iVar3 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x14))
                        (*(int **)(iVar1 + 0x50),3,param_2,4,s_MIOKey_FileLength_1001aa90);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar3;
}


