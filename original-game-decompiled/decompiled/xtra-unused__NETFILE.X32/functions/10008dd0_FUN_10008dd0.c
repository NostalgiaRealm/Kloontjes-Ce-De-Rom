
/* ==== FUN_10008dd0 @ 10008dd0 ==== 
 * signature: undefined4 __stdcall FUN_10008dd0(int param_1, undefined4 param_2, int param_3)
 * body: 10008dd0-10008e8e
 */

undefined4 FUN_10008dd0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_4;
  
  uVar3 = 0;
  local_4 = (int *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  thunk_FUN_10005ee0(*(int **)(*(int *)(param_1 + 4) + 0x3c),param_3,&local_4);
  if (local_4 != (int *)0x0) {
    piVar1 = *(int **)(*local_4 + 0x1004);
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3);
    }
    iVar2 = *(int *)(param_1 + 4);
    if (*(char *)(iVar2 + 0x40) == '\0') {
      thunk_FUN_10005e10(*(undefined4 *)(iVar2 + 0x2c),(int *)(iVar2 + 0x3c),local_4);
    }
    else {
      *(undefined4 *)(*local_4 + 0x100c) = 3;
      *(undefined4 *)(*local_4 + 0x1010) = param_2;
      *(undefined1 *)(*local_4 + 0x101c) = 1;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  (**(code **)(*piVar1 + 8))(piVar1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return uVar3;
}


