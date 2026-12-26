
/* ==== thunk_FUN_1001d5f0 @ 1000105f ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001d5f0(uint param_1, short * param_2, int * param_3, int * param_4, int * param_5)
 * body: 1000105f-10001063
 * thunk to: FUN_1001d5f0
 */

undefined4 thunk_FUN_1001d5f0(uint param_1,short *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iStack_4;
  
  iStack_4 = param_3[0xf];
  iVar1 = thunk_FUN_1001d210(param_1,param_2,param_3,param_4,
                             ((0x90 - *param_3) * 2 - param_3[3]) * 2,1,&iStack_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = param_3[0xf];
  *param_5 = iStack_4 - iVar1;
  if (iStack_4 - iVar1 < 0) {
    thunk_FUN_1001e8c0(1,0x4000);
    return 0;
  }
  return 1;
}


