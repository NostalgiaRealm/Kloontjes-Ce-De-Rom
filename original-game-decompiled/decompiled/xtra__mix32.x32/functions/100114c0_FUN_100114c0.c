
/* ==== FUN_100114c0 @ 100114c0 ==== 
 * signature: int __stdcall FUN_100114c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100114c0-100114f7
 */

int FUN_100114c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


