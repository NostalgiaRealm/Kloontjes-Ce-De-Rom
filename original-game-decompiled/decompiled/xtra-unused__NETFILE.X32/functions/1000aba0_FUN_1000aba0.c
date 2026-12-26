
/* ==== FUN_1000aba0 @ 1000aba0 ==== 
 * signature: int __stdcall FUN_1000aba0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000aba0-1000ac35
 */

int FUN_1000aba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  char local_5;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar2 = (-(uint)(*(int *)(iVar1 + 0x3c) == 0) & 0xfffffffb) + 0x80040055;
  }
  else {
    iVar2 = FUN_1000aad0(param_1,&local_5,&local_4);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x18))
                        (*(int **)(iVar1 + 0x2c),param_2,param_3,param_4);
    }
    if (local_5 != '\0') {
      iVar2 = FUN_1000ab50(param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}


