
/* ==== FUN_1000eb30 @ 1000eb30 ==== 
 * signature: int __stdcall FUN_1000eb30(int param_1, undefined4 param_2)
 * body: 1000eb30-1000eb62
 */

int FUN_1000eb30(int param_1,undefined4 param_2)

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
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


