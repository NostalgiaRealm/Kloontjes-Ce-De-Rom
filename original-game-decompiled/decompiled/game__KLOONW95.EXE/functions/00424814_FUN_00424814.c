
/* ==== FUN_00424814 @ 00424814 ==== 
 * signature: undefined __stdcall FUN_00424814(int param_1, int param_2, int param_3)
 * body: 00424814-00424845
 */

void FUN_00424814(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == -1) {
    uVar1 = FUN_004247d6(param_1,param_3);
    *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10) = uVar1;
  }
  else {
    uVar1 = FUN_004247d6(param_1,param_3);
    FUN_004247fd(param_1,param_2,uVar1);
  }
  return;
}


