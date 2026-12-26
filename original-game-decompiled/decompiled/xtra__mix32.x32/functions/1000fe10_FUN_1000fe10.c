
/* ==== FUN_1000fe10 @ 1000fe10 ==== 
 * signature: int __stdcall FUN_1000fe10(int param_1)
 * body: 1000fe10-1000fe40
 */

int FUN_1000fe10(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    return -0x7ffbfffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}


