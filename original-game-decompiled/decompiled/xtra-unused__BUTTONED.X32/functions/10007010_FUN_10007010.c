
/* ==== FUN_10007010 @ 10007010 ==== 
 * signature: int __stdcall FUN_10007010(int param_1)
 * body: 10007010-100070d5
 */

int FUN_10007010(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_4;
  
  local_4 = 0;
  piVar4 = (int *)&DAT_1001f280;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_1001f620,&DAT_1001f280,&local_4);
  if (iVar2 == 0) {
    piVar3 = (int *)(*(int *)(param_1 + 4) + 0x124);
    (**(code **)(*piVar4 + 0x1c))(piVar4,2);
    piVar4 = (int *)(*(int *)(param_1 + 4) + 0x22);
    (**(code **)(*piVar3 + 0x1c))(piVar3,1);
    piVar3 = (int *)(*(int *)(param_1 + 4) + 0x1ac);
    (**(code **)(*piVar4 + 0x1c))(piVar4,3);
    piVar4 = (int *)(*(int *)(param_1 + 4) + 0x124);
    (**(code **)(*piVar3 + 0x1c))(piVar3,4);
    piVar3 = (int *)(*(int *)(param_1 + 4) + 0x125);
    (**(code **)(*piVar4 + 0x1c))(piVar4,5);
    iVar1 = *(int *)(param_1 + 4);
    (**(code **)(*piVar3 + 0x1c))(piVar3,6);
    *piVar3 = iVar1 + 0x126;
  }
  return iVar2;
}


