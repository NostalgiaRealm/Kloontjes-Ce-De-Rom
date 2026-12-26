
/* ==== thunk_FUN_10002e30 @ 10001136 ==== 
 * signature: int __stdcall thunk_FUN_10002e30(int * param_1, int param_2)
 * body: 10001136-1000113a
 * thunk to: FUN_10002e30
 */

int thunk_FUN_10002e30(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_10005270(param_1,param_2,1);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1[1] + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  }
  return iVar2;
}


