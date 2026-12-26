
/* ==== FUN_10011720 @ 10011720 ==== 
 * signature: int __stdcall FUN_10011720(int param_1, int * param_2, int * param_3)
 * body: 10011720-10011799
 */

int FUN_10011720(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    iVar3 = -0x7ffbffff;
  }
  else if ((*(char *)(*(int *)(param_1 + 4) + 0x20) == '\0') &&
          (iVar2 = FUN_100087c0(param_3,&DAT_1001b438), iVar2 != 0)) {
    iVar2 = (**(code **)(*param_2 + 0x14))(param_2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x18));
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
    iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


