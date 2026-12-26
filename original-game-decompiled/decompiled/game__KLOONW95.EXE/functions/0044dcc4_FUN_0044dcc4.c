
/* ==== FUN_0044dcc4 @ 0044dcc4 ==== 
 * signature: undefined4 __stdcall FUN_0044dcc4(int param_1, int * param_2, int * param_3)
 * body: 0044dcc4-0044dcf8
 */

undefined4 FUN_0044dcc4(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (DAT_00527fcc == 0) {
    uVar1 = 0x80040014;
  }
  else {
    uVar1 = 0x80040bc8;
    if (param_1 == 1) {
      uVar1 = FUN_0044dd21((int *)&DAT_00523d48,param_2,0,param_3);
    }
  }
  return uVar1;
}


