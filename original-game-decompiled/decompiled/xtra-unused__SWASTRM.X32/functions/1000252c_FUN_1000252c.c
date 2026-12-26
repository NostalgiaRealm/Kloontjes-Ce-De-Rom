
/* ==== FUN_1000252c @ 1000252c ==== 
 * signature: int __stdcall FUN_1000252c(int param_1, undefined4 * param_2)
 * body: 1000252c-1000257f
 */

int FUN_1000252c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000d908,&DAT_1000d808,&local_8);
  if (iVar2 == 0) {
    (**(code **)(*local_8 + 0x1c))(local_8,1,param_1);
    *param_2 = local_8;
  }
  return iVar2;
}


