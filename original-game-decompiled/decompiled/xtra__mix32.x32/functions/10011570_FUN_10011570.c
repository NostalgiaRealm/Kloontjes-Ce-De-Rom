
/* ==== FUN_10011570 @ 10011570 ==== 
 * signature: int __stdcall FUN_10011570(int param_1, undefined4 * param_2)
 * body: 10011570-100115a4
 */

int FUN_10011570(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


