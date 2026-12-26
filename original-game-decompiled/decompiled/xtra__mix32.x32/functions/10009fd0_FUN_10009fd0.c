
/* ==== FUN_10009fd0 @ 10009fd0 ==== 
 * signature: int __stdcall FUN_10009fd0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10009fd0-1000a02e
 */

int FUN_10009fd0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    if (*(char *)(param_1 + 300) == '\0') {
      return -0x7ffbffb0;
    }
    *param_2 = *(undefined4 *)(param_1 + 0x124);
    *param_3 = *(undefined4 *)(param_1 + 0x128);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}


