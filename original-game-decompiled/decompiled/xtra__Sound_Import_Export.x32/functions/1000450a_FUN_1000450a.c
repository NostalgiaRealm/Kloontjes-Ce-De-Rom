
/* ==== FUN_1000450a @ 1000450a ==== 
 * signature: int __stdcall FUN_1000450a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000450a-10004538
 */

int FUN_1000450a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


