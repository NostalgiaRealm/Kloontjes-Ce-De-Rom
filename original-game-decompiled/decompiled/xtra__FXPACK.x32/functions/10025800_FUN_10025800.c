
/* ==== FUN_10025800 @ 10025800 ==== 
 * signature: undefined __stdcall FUN_10025800(int * param_1, int param_2, int param_3, int param_4)
 * body: 10025800-1002586f
 */

void FUN_10025800(int *param_1,int param_2,int param_3,int param_4)

{
  FUN_1002e210(param_1,param_3 - ((param_3 - *param_1) * 0x100) / param_2);
  FUN_1002e230(param_1,((param_1[2] - param_3) * 0x100) / param_2 + param_3);
  FUN_1002e220(param_1,param_4 - ((param_4 - param_1[1]) * 0x100) / param_2);
  FUN_1002e240(param_1,((param_1[3] - param_4) * 0x100) / param_2 + param_4);
  return;
}


