
/* ==== FUN_10003a30 @ 10003a30 ==== 
 * signature: int __stdcall FUN_10003a30(int param_1)
 * body: 10003a30-10003a89
 */

int FUN_10003a30(int param_1)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  int local_4;
  
  iVar1 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_8);
  if (iVar1 == 0) {
    piVar2 = &local_4;
    iVar1 = (**(code **)(*local_8 + 0x18))();
    (**(code **)(*piVar2 + 8))(piVar2);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0x30))(piVar2);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}


