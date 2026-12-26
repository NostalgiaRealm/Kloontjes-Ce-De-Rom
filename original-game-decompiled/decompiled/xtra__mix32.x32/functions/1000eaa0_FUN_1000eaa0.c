
/* ==== FUN_1000eaa0 @ 1000eaa0 ==== 
 * signature: int __stdcall FUN_1000eaa0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000eaa0-1000eae1
 */

int FUN_1000eaa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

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
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,param_3,param_4,param_5);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


