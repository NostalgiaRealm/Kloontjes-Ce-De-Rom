
/* ==== FUN_10009b80 @ 10009b80 ==== 
 * signature: undefined __stdcall FUN_10009b80(int param_1, undefined4 * param_2, int param_3)
 * body: 10009b80-10009bb6
 */

void FUN_10009b80(int param_1,undefined4 *param_2,int param_3)

{
  void *this;
  
  this = *(void **)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4);
  if (param_3 == 0) {
    FUN_100063b0(this,param_2[1],*param_2,param_2[3],param_2[2]);
    return;
  }
  FUN_10006410(this,param_2[1],*param_2,param_2[3],param_2[2]);
  return;
}


