
/* ==== thunk_FUN_10003a30 @ 100011a9 ==== 
 * signature: int __stdcall thunk_FUN_10003a30(int param_1)
 * body: 100011a9-100011ad
 * thunk to: FUN_10003a30
 */

int thunk_FUN_10003a30(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piStack_8;
  int iStack_4;
  
  iVar1 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_8);
  if (iVar1 == 0) {
    piVar2 = &iStack_4;
    iVar1 = (**(code **)(*piStack_8 + 0x18))();
    (**(code **)(*piVar2 + 8))(piVar2);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0x30))(piVar2);
      (**(code **)(*piStack_8 + 8))(piStack_8);
    }
  }
  return iVar1;
}


