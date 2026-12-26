
/* ==== FUN_1000a5c4 @ 1000a5c4 ==== 
 * signature: int __stdcall FUN_1000a5c4(int param_1)
 * body: 1000a5c4-1000a5fb
 */

int FUN_1000a5c4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    iVar3 = -0x7ffbffb0;
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


