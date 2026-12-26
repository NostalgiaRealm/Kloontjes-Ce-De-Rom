
/* ==== FUN_1000cc80 @ 1000cc80 ==== 
 * signature: int __stdcall FUN_1000cc80(int param_1)
 * body: 1000cc80-1000ccbb
 */

int FUN_1000cc80(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x22) == '\0') {
    iVar3 = -0x7ffbffb0;
  }
  else {
    *(undefined1 *)(param_1 + 0x22) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,*(undefined4 *)(param_1 + 0x2c),param_1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


