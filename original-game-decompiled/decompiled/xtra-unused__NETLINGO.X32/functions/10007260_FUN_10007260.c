
/* ==== FUN_10007260 @ 10007260 ==== 
 * signature: int __stdcall FUN_10007260(int param_1)
 * body: 10007260-100072a1
 */

int FUN_10007260(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_4;
  
  iVar1 = thunk_FUN_100071b0(param_1,&local_4);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x34);
    iVar1 = (**(code **)*local_4)(local_4,&DAT_100136d0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}


