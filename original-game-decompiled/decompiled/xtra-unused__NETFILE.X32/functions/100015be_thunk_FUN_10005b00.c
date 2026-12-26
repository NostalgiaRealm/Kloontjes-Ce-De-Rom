
/* ==== thunk_FUN_10005b00 @ 100015be ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005b00(int param_1)
 * body: 100015be-100015c2
 * thunk to: FUN_10005b00
 */

undefined4 thunk_FUN_10005b00(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x68) == '\0') {
    return 0x80040050;
  }
  uVar3 = 0;
  if (*(int *)(iVar1 + 0x54) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  }
  return uVar3;
}


