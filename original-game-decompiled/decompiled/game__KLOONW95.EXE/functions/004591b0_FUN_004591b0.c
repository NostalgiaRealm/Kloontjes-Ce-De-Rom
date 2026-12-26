
/* ==== FUN_004591b0 @ 004591b0 ==== 
 * signature: int __stdcall FUN_004591b0(int * param_1, int param_2)
 * body: 004591b0-004591d7
 */

int FUN_004591b0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(*param_1 + 8) + *param_1);
  if (param_2 < *piVar2) {
    iVar1 = piVar2[param_2 + 3] + piVar2[1] * 4 + 0xc + (int)piVar2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


