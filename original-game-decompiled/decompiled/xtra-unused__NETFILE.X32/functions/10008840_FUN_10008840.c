
/* ==== FUN_10008840 @ 10008840 ==== 
 * signature: int __stdcall FUN_10008840(int param_1, int * param_2)
 * body: 10008840-1000888b
 */

int FUN_10008840(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x10) != 0)) {
    *param_2 = *param_2 + 4;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))
                      (*(int **)(param_1 + 0x10),&stack0xfffffff4);
    if (iVar2 == 0) {
      *param_2 = *param_2 + 2;
    }
    iVar2 = 0;
  }
  return iVar2;
}


