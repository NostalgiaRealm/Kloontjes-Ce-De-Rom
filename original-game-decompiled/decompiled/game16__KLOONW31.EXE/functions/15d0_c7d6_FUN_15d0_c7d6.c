
/* ==== FUN_15d0_c7d6 @ 15d0:c7d6 ==== 
 * signature: int __stdcall16far FUN_15d0_c7d6(int * param_1, int param_2, int param_3, int param_4)
 * body: 15d0:c7d6-15d0:c822
 */

int __stdcall16far FUN_15d0_c7d6(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_3 / (param_2 + param_4);
  if (param_3 < iVar1 * (param_2 + param_4) + param_2) {
    iVar1 = iVar1 + -1;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *param_1 = -(iVar1 * param_4 - param_3) / (iVar1 + 1);
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  return iVar1;
}


