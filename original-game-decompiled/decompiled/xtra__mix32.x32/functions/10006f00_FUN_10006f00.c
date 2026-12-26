
/* ==== FUN_10006f00 @ 10006f00 ==== 
 * signature: undefined4 __stdcall FUN_10006f00(int param_1, int param_2)
 * body: 10006f00-10006f40
 */

undefined4 FUN_10006f00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    while ((*(int **)(param_1 + 0xc) != (int *)0x0 &&
           (iVar1 = **(int **)(param_1 + 0xc), iVar1 != 0))) {
      param_2 = param_2 + -1;
      *(int *)(param_1 + 0xc) = iVar1;
      if (param_2 == 0) {
        return uVar3;
      }
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_2);
      return uVar3;
    }
    uVar3 = 1;
  }
  return uVar3;
}


