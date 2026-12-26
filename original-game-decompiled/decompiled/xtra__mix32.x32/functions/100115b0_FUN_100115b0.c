
/* ==== FUN_100115b0 @ 100115b0 ==== 
 * signature: int __stdcall FUN_100115b0(int param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 100115b0-100115f1
 */

int FUN_100115b0(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_4 = 0;
  *param_3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


