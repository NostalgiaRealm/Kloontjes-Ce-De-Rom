
/* ==== FUN_10009f20 @ 10009f20 ==== 
 * signature: int __stdcall FUN_10009f20(int param_1, undefined4 * param_2)
 * body: 10009f20-10009f84
 */

int FUN_10009f20(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    if (*(char *)(param_1 + 300) == '\0') {
      return -0x7ffbffb0;
    }
    if (*(int *)(param_1 + 0x128) == 0) {
      return -0x7ffbffaa;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      *param_2 = *(undefined4 *)(param_1 + 0x14);
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}


