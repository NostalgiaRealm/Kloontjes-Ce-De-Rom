
/* ==== FUN_10009ec0 @ 10009ec0 ==== 
 * signature: int __stdcall FUN_10009ec0(int param_1, undefined4 param_2)
 * body: 10009ec0-10009f1c
 */

int FUN_10009ec0(int param_1,undefined4 param_2)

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
    *(undefined4 *)(param_1 + 0x18) = param_2;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}


