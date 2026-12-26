
/* ==== thunk_FUN_1000ac60 @ 100015d7 ==== 
 * signature: int __stdcall thunk_FUN_1000ac60(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100015d7-100015db
 * thunk to: FUN_1000ac60
 */

int thunk_FUN_1000ac60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  piVar1 = *(int **)(iVar2 + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar2 = (-(uint)(*(int *)(iVar2 + 0x3c) == 2) & 0xfffffffb) + 0x80040055;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,param_3,param_4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}


