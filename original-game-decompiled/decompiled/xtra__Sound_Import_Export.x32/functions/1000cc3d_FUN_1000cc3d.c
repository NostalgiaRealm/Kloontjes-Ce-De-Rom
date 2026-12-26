
/* ==== FUN_1000cc3d @ 1000cc3d ==== 
 * signature: int __stdcall FUN_1000cc3d(int param_1)
 * body: 1000cc3d-1000cc7f
 */

int FUN_1000cc3d(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x22) == '\0') {
    iVar2 = (**(code **)(*piVar1 + 0x10))
                      (piVar1,*(undefined4 *)(param_1 + 0x2c),param_1,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x22) = 1;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x7ffbffaf;
  }
  return iVar2;
}


