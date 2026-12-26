
/* ==== FUN_00421c41 @ 00421c41 ==== 
 * signature: short __stdcall FUN_00421c41(undefined4 * param_1, int param_2, int param_3)
 * body: 00421c41-00421c6c
 */

short FUN_00421c41(undefined4 *param_1,int param_2,int param_3)

{
  short sVar1;
  
  if (((param_1[1] == 0) && (param_1[2] == 0)) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
    sVar1 = FUN_0045d44c((undefined4 *)*param_1,param_2,param_3);
  }
  else {
    sVar1 = 0;
  }
  return sVar1;
}


