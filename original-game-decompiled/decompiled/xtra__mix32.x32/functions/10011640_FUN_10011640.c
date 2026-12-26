
/* ==== FUN_10011640 @ 10011640 ==== 
 * signature: int __stdcall FUN_10011640(int param_1, int * param_2)
 * body: 10011640-1001168d
 */

int FUN_10011640(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x20) == '\0') {
      *param_2 = *param_2 + 1;
      return 0;
    }
  }
  return iVar3;
}


