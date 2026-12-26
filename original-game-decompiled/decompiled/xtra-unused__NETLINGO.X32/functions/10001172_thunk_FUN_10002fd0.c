
/* ==== thunk_FUN_10002fd0 @ 10001172 ==== 
 * signature: int __stdcall thunk_FUN_10002fd0(int * param_1, int param_2)
 * body: 10001172-10001176
 * thunk to: FUN_10002fd0
 */

int thunk_FUN_10002fd0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_10005270(param_1,param_2,3);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1[1] + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  }
  return iVar2;
}


