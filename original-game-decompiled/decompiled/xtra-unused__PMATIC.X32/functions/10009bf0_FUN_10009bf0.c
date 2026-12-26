
/* ==== FUN_10009bf0 @ 10009bf0 ==== 
 * signature: undefined __stdcall FUN_10009bf0(int param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 10009bf0-10009c2b
 */

void FUN_10009bf0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  void *this;
  
  this = *(void **)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4);
  if (param_4 == 0) {
    FUN_10006470(this,param_2[1],*param_2,param_2[3],param_2[2],param_3);
    return;
  }
  FUN_100064e0(this,param_2[1],*param_2,param_2[3],param_2[2],param_3);
  return;
}


