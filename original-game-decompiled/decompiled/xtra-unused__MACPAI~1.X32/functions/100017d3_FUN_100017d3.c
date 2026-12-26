
/* ==== FUN_100017d3 @ 100017d3 ==== 
 * signature: int __stdcall FUN_100017d3(int param_1, int * param_2)
 * body: 100017d3-1000184a
 */

int FUN_100017d3(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = 0;
  local_8 = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100041e0,&DAT_100042a0,&local_8);
  if ((iVar2 != 0) || (iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2), iVar2 != 0)) {
    piVar1 = (int *)*param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *param_2 = 0;
    iVar3 = iVar2;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


