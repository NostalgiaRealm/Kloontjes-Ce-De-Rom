
/* ==== FUN_10005b00 @ 10005b00 ==== 
 * signature: undefined4 __stdcall FUN_10005b00(int param_1)
 * body: 10005b00-10005b4b
 */

undefined4 FUN_10005b00(int param_1)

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


