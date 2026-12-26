
/* ==== FUN_004247fd @ 004247fd ==== 
 * signature: undefined __stdcall FUN_004247fd(int param_1, int param_2, undefined4 param_3)
 * body: 004247fd-00424813
 */

void FUN_004247fd(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004259cb(param_1,param_2);
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  return;
}


