
/* ==== FUN_10006df7 @ 10006df7 ==== 
 * signature: int __stdcall FUN_10006df7(int param_1, int param_2)
 * body: 10006df7-10006e31
 */

int FUN_10006df7(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
      param_2 = *(int *)(param_1 + 0x14) + param_2;
    }
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


