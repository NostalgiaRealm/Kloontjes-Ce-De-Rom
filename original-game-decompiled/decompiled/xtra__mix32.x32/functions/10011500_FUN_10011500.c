
/* ==== FUN_10011500 @ 10011500 ==== 
 * signature: int __stdcall FUN_10011500(int param_1, undefined4 param_2)
 * body: 10011500-10011566
 */

int FUN_10011500(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      return 0;
    }
  }
  return iVar3;
}


