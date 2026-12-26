
/* ==== FUN_100050f0 @ 100050f0 ==== 
 * signature: undefined __stdcall FUN_100050f0(int param_1, uint param_2, uint param_3, int param_4, uint * param_5, int * param_6)
 * body: 100050f0-10005134
 */

void FUN_100050f0(int param_1,uint param_2,uint param_3,int param_4,uint *param_5,int *param_6)

{
  uint uVar1;
  
  if (param_3 < param_1 + param_2) {
    uVar1 = param_3 - param_1;
    if (param_2 < param_4 + uVar1) {
      param_4 = param_2 - uVar1;
    }
  }
  else {
    param_4 = 0;
    uVar1 = param_2;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar1;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = param_4;
  }
  return;
}


