
/* ==== FUN_1002ed40 @ 1002ed40 ==== 
 * signature: int * __stdcall FUN_1002ed40(undefined4 param_1, int param_2)
 * body: 1002ed40-1002ed69
 */

int * FUN_1002ed40(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_retaddr;
  int *piVar2;
  undefined1 local_4 [4];
  
  piVar2 = *(int **)(param_2 + 4);
  uVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,param_1,local_4);
  *unaff_retaddr = uVar1;
  return piVar2;
}


