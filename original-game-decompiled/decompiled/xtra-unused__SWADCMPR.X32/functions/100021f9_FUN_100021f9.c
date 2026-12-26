
/* ==== FUN_100021f9 @ 100021f9 ==== 
 * signature: int __stdcall FUN_100021f9(int param_1, int * param_2)
 * body: 100021f9-10002255
 */

int FUN_100021f9(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  piVar1 = (int *)(param_1 + 0x24);
  iVar2 = 0;
  if (*piVar1 != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                      (*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    iVar2 = (**(code **)(*param_2 + 0x1c))
                      (param_2,*(int *)(param_1 + 0x20) + iVar2,*piVar1,&local_8);
    if (iVar2 == 0) {
      *piVar1 = *piVar1 - local_8;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + local_8;
      (**(code **)(**(int **)(param_1 + 0x18) + 0x24))
                (*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
      iVar2 = 0;
    }
  }
  return iVar2;
}


