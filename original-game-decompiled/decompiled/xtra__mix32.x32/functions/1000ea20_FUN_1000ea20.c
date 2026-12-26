
/* ==== FUN_1000ea20 @ 1000ea20 ==== 
 * signature: int __stdcall FUN_1000ea20(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000ea20-1000ea5c
 */

int FUN_1000ea20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


