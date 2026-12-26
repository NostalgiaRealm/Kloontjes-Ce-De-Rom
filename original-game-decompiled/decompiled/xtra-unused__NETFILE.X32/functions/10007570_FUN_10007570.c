
/* ==== FUN_10007570 @ 10007570 ==== 
 * signature: int __stdcall FUN_10007570(int param_1, undefined4 param_2)
 * body: 10007570-10007638
 */

int FUN_10007570(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  iVar2 = *(int *)(param_1 + 4);
  if ((*(char *)(iVar2 + 0x19) != '\0') || (*(char *)(iVar2 + 0x18) != '\0')) {
    return -0x7ffbffff;
  }
  if (*(char *)(iVar2 + 0x1a) == '\0') {
    piVar3 = *(int **)(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0xc))
                      (*(int **)(iVar2 + 8),&DAT_10018160,&DAT_100182a0,*(int *)(param_1 + 4) + 0x1c
                      );
    if (iVar2 != 0) {
      *(int **)(*(int *)(param_1 + 4) + 0x1c) = piVar3;
      return iVar2;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
  if (iVar2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x19) = 1;
    if (*(char *)(*(int *)(param_1 + 4) + 0x1a) != '\0') {
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x18) = 1;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      return 0;
    }
  }
  else if (*(char *)(*(int *)(param_1 + 4) + 0x1a) == '\0') {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(int **)(*(int *)(param_1 + 4) + 0x1c) = piVar3;
  }
  return iVar2;
}


