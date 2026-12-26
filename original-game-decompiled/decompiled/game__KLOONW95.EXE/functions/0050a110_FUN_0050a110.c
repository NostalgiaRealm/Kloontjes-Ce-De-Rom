
/* ==== FUN_0050a110 @ 0050a110 ==== 
 * signature: int __stdcall FUN_0050a110(int param_1, undefined4 param_2)
 * body: 0050a110-0050a159
 */

int FUN_0050a110(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_2);
    if (iVar2 != 1) {
      return iVar2;
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = FUN_00506a20();
    return iVar2;
  }
  return -0x7ffbfffa;
}


