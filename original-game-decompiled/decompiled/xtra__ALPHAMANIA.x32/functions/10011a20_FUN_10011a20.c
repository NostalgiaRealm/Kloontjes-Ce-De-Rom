
/* ==== FUN_10011a20 @ 10011a20 ==== 
 * signature: undefined __stdcall FUN_10011a20(undefined4 * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10011a20-10011aac
 */

void FUN_10011a20(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = FUN_100063f0(param_1);
  FUN_10006270(param_1,param_4 - ((param_4 - iVar1) * 0x100) / param_2);
  iVar1 = FUN_10006410((int)param_1);
  FUN_10006290(param_1,((iVar1 - param_4) * 0x100) / param_2 + param_4);
  iVar1 = FUN_10006400((int)param_1);
  FUN_10006280(param_1,param_5 - ((param_5 - iVar1) * 0x100) / param_3);
  iVar1 = FUN_10006420((int)param_1);
  FUN_100062a0(param_1,((iVar1 - param_5) * 0x100) / param_3 + param_5);
  return;
}


