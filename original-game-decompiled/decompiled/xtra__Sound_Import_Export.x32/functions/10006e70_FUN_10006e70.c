
/* ==== FUN_10006e70 @ 10006e70 ==== 
 * signature: int __stdcall FUN_10006e70(int param_1)
 * body: 10006e70-10006e96
 */

int FUN_10006e70(int param_1)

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


