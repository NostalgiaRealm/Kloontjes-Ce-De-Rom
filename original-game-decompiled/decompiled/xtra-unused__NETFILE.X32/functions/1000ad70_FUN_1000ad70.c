
/* ==== FUN_1000ad70 @ 1000ad70 ==== 
 * signature: int __stdcall FUN_1000ad70(int param_1, undefined4 param_2)
 * body: 1000ad70-1000ade5
 */

int FUN_1000ad70(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_5;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar3 = -0x7ffbffb0;
  }
  else {
    iVar3 = FUN_1000aad0(param_1,&local_5,&local_4);
    if (iVar3 == 0) {
      piVar2 = *(int **)(iVar1 + 0x2c);
      iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,param_2);
    }
    if (local_5 != '\0') {
      iVar3 = FUN_1000ab50(param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar3;
}


