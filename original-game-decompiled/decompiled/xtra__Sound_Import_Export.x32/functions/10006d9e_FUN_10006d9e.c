
/* ==== FUN_10006d9e @ 10006d9e ==== 
 * signature: int __stdcall FUN_10006d9e(int param_1, int * param_2)
 * body: 10006d9e-10006df6
 */

int FUN_10006d9e(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,&local_8);
    if (iVar3 == 0) {
      *param_2 = local_8 - *(int *)(param_1 + 0x14);
      iVar3 = 0;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


