
/* ==== FUN_10007246 @ 10007246 ==== 
 * signature: int __stdcall FUN_10007246(int param_1, int * param_2)
 * body: 10007246-100072b7
 */

int FUN_10007246(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_1000729c;
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_1000729c:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


