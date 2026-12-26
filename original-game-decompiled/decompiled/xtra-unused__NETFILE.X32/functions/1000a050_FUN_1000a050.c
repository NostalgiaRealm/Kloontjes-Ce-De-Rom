
/* ==== FUN_1000a050 @ 1000a050 ==== 
 * signature: int __stdcall FUN_1000a050(int param_1, int * param_2)
 * body: 1000a050-1000a0a3
 */

int FUN_1000a050(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_4 = 0;
  iVar3 = (**(code **)(*param_2 + 0xa4))(param_2);
  if (iVar3 == 0) {
    piVar2 = *(int **)(iVar1 + 0x34);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined4 **)(iVar1 + 0x34) = &local_4;
    iVar3 = 0;
    *(int **)(iVar1 + 0x44) = param_2;
    *(int *)(iVar1 + 0x48) = param_1;
  }
  return iVar3;
}


