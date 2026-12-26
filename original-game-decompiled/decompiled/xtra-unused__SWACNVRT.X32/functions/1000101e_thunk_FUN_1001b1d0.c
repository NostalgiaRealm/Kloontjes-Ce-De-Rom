
/* ==== thunk_FUN_1001b1d0 @ 1000101e ==== 
 * signature: undefined __stdcall thunk_FUN_1001b1d0(float * param_1, float * param_2, int param_3, int param_4)
 * body: 1000101e-10001022
 * thunk to: FUN_1001b1d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1001b1d0(float *param_1,float *param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (0 < param_4) {
    uVar1 = param_3 << 2;
    thunk_FUN_10014590(param_1,(float *)&DAT_100873bc,param_1,uVar1,0,uVar1,param_4);
    thunk_FUN_10014bd0(param_1,param_2,param_1,(double)_DAT_100873bc,uVar1,uVar1,uVar1,param_4);
    thunk_FUN_10014bd0(param_1,param_2,param_2,(double)_DAT_100873c0,uVar1,uVar1,uVar1,param_4);
  }
  return;
}


