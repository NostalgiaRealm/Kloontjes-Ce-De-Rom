
/* ==== thunk_FUN_1000b530 @ 10001285 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b530(int param_1, int param_2)
 * body: 10001285-10001289
 * thunk to: FUN_1000b530
 */

undefined4 thunk_FUN_1000b530(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) == 1) {
      if (param_2 == 0) {
        if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x24) != 0)) goto LAB_1000b5c1;
        param_2 = -0x7ffbed1c;
      }
      thunk_FUN_10004970(*(int *)(iVar1 + 0x2c),(undefined4 *)0x0);
      piVar2 = *(int **)(iVar1 + 0x4c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x2c))(piVar2,param_2);
      }
    }
    else if (*(int *)(iVar1 + 0x1c) == 2) {
      if (param_2 == 0) {
        if (*(int *)(iVar1 + 0x4c) != 0) {
          FUN_1000b230(iVar1);
        }
      }
      else {
        thunk_FUN_10004970(*(int *)(iVar1 + 0x2c),(undefined4 *)0x0);
        piVar2 = *(int **)(iVar1 + 0x4c);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x2c))(piVar2,param_2);
        }
      }
    }
  }
LAB_1000b5c1:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return 0;
}


