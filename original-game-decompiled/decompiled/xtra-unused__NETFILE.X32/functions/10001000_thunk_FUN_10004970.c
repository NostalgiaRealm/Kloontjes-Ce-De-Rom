
/* ==== thunk_FUN_10004970 @ 10001000 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004970(int param_1, undefined4 * param_2)
 * body: 10001000-10001004
 * thunk to: FUN_10004970
 */

undefined4 thunk_FUN_10004970(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *param_2 = *(undefined4 *)(iVar1 + 0x54);
  }
  piVar2 = *(int **)(iVar1 + 0x54);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2);
  }
  if (*(int *)(iVar1 + 0x6c) == 0) {
    *(undefined4 *)(iVar1 + 0x6c) = 0x800412e4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return uVar3;
}


