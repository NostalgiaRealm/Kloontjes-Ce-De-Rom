
/* ==== FUN_1000a9aa @ 1000a9aa ==== 
 * signature: int __stdcall FUN_1000a9aa(int param_1)
 * body: 1000a9aa-1000a9d0
 */

int FUN_1000a9aa(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


