
/* ==== FUN_10003020 @ 10003020 ==== 
 * signature: int __stdcall FUN_10003020(int * param_1, int param_2)
 * body: 10003020-10003056
 */

int FUN_10003020(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_10005270(param_1,param_2,2);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1[1] + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  }
  return iVar2;
}


