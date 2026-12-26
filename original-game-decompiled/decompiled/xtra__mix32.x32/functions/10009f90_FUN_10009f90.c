
/* ==== FUN_10009f90 @ 10009f90 ==== 
 * signature: int __stdcall FUN_10009f90(int param_1)
 * body: 10009f90-10009fc6
 */

int FUN_10009f90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    if (*(char *)(param_1 + 300) == '\0') {
      iVar3 = -0x7ffbffb0;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


