
/* ==== FUN_1000ccbc @ 1000ccbc ==== 
 * signature: int __stdcall FUN_1000ccbc(int param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 1000ccbc-1000cd5c
 */

int FUN_1000ccbc(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar2 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x22) == '\0') {
    iVar2 = -0x7ffbffb0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0xc) = param_2;
    *piVar1 = param_3;
    if (*(char *)(param_1 + 0x14) == '\0') {
      iVar2 = iVar3;
      if (param_3 != 0) {
        do {
          iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x14))
                            (*(int **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),param_1);
          if ((iVar2 != -0x7ffbffa8) || (bVar4 = *piVar1 == 0, !bVar4)) {
            if (iVar2 != -0x7ffbffec) {
              if (iVar2 == -0x7ffbfbb4) {
                *(undefined1 *)(param_1 + 0x14) = 1;
                iVar2 = iVar3;
                break;
              }
              if (iVar2 != 0) break;
            }
            bVar4 = *piVar1 == 0;
          }
          iVar2 = iVar3;
        } while (!bVar4);
      }
    }
    else {
      iVar2 = -0x7ffbffac;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = param_3 - *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar3;
  if (param_4 != (int *)0x0) {
    *param_4 = iVar3;
  }
  return iVar2;
}


