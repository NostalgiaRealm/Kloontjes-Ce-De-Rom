
/* ==== FUN_10008ec0 @ 10008ec0 ==== 
 * signature: undefined4 __stdcall FUN_10008ec0(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 10008ec0-10008f93
 */

undefined4
FUN_10008ec0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int *local_4;
  
  uVar2 = 0;
  local_4 = (int *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  thunk_FUN_10005ee0(*(int **)(*(int *)(param_1 + 4) + 0x3c),param_3,&local_4);
  if (local_4 != (int *)0x0) {
    piVar1 = *(int **)(*local_4 + 0x1004);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    *(undefined4 *)(*local_4 + 0x1014) = param_6;
    *(undefined4 *)(*local_4 + 0x1018) = param_5;
    *(undefined4 *)(*local_4 + 0x100c) = 2;
    *(undefined4 *)(*local_4 + 0x1010) = param_2;
    *(undefined1 *)(*local_4 + 0x101c) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return uVar2;
}


