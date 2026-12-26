
/* ==== FUN_10006b00 @ 10006b00 ==== 
 * signature: int __stdcall FUN_10006b00(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006b00-10006b37
 */

int FUN_10006b00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


