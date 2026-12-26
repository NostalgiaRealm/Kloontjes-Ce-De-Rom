
/* ==== FUN_100044e3 @ 100044e3 ==== 
 * signature: int __stdcall FUN_100044e3(int param_1)
 * body: 100044e3-10004509
 */

int FUN_100044e3(int param_1)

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


