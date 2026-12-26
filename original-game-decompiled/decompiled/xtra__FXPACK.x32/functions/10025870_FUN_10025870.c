
/* ==== FUN_10025870 @ 10025870 ==== 
 * signature: undefined __stdcall FUN_10025870(int * param_1, int param_2, int param_3, int param_4)
 * body: 10025870-100258f3
 */

void FUN_10025870(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (param_3 - *param_1) * param_2 >> 8;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  FUN_1002e210(param_1,param_3 - iVar1);
  iVar1 = (param_1[2] - param_3) * param_2 >> 8;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  FUN_1002e230(param_1,iVar1 + param_3);
  iVar1 = (param_4 - param_1[1]) * param_2 >> 8;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  FUN_1002e220(param_1,param_4 - iVar1);
  iVar1 = (param_1[3] - param_4) * param_2 >> 8;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  FUN_1002e240(param_1,iVar1 + param_4);
  return;
}


