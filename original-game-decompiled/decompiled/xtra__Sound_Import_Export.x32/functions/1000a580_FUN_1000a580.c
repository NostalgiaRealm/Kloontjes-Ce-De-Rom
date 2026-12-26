
/* ==== FUN_1000a580 @ 1000a580 ==== 
 * signature: int __stdcall FUN_1000a580(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a580-1000a5c3
 */

int FUN_1000a580(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x7ffbffaf;
  }
  return iVar2;
}


