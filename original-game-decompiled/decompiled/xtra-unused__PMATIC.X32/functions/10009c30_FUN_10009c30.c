
/* ==== FUN_10009c30 @ 10009c30 ==== 
 * signature: undefined __stdcall FUN_10009c30(int param_1, undefined4 * param_2, int param_3)
 * body: 10009c30-10009c66
 */

void FUN_10009c30(int param_1,undefined4 *param_2,int param_3)

{
  void *this;
  
  this = *(void **)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4);
  if (param_3 == 0) {
    FUN_10006550(this,param_2[1],*param_2,param_2[3],param_2[2]);
    return;
  }
  FUN_100065b0(this,param_2[1],*param_2,param_2[3],param_2[2]);
  return;
}


