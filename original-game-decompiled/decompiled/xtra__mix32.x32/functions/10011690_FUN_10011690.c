
/* ==== FUN_10011690 @ 10011690 ==== 
 * signature: int __stdcall FUN_10011690(int param_1, int param_2, undefined4 * param_3)
 * body: 10011690-10011716
 */

int FUN_10011690(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else if (*(char *)(*(int *)(param_1 + 4) + 0x20) == '\0') {
    if (param_2 == 0) {
      *param_3 = 0x95862682;
      param_3[1] = 0x11cf7356;
      param_3[2] = 0x8ca88;
      param_3[3] = 0xc30d1607;
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2 + -1,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


