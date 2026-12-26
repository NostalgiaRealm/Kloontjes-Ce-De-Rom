
/* ==== FUN_10009e70 @ 10009e70 ==== 
 * signature: int __stdcall FUN_10009e70(int param_1, undefined4 * param_2)
 * body: 10009e70-10009eba
 */

int FUN_10009e70(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    if (*(char *)(param_1 + 300) == '\0') {
      return -0x7ffbffb0;
    }
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}


