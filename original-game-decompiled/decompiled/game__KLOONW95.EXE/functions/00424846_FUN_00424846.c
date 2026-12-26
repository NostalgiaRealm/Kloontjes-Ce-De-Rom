
/* ==== FUN_00424846 @ 00424846 ==== 
 * signature: undefined __stdcall FUN_00424846(int param_1, int param_2, int param_3, int param_4)
 * body: 00424846-0042487b
 */

void FUN_00424846(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  
  FUN_004247fd(param_1,param_3,param_4);
  piVar1 = (int *)(*(int *)(param_1 + 0x16) + 0x10);
  if (*piVar1 == param_4) {
    *piVar1 = param_3;
  }
  else {
    FUN_004247fd(param_1,param_2,param_3);
  }
  return;
}


