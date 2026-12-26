
/* ==== FUN_10009b60 @ 10009b60 ==== 
 * signature: undefined4 __stdcall FUN_10009b60(int param_1, int * param_2)
 * body: 10009b60-10009bab
 */

undefined4 FUN_10009b60(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  *param_2 = *(int *)(*(int *)(param_1 + 4) + 100) * 0x10 + 100;
  local_4 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(&local_4);
  }
  iVar2 = *param_2;
  *param_2 = iVar2 + local_4;
  *param_2 = iVar2 + local_4 + 4;
  return 0;
}


