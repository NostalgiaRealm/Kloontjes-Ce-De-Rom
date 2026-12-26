
/* ==== FUN_100015b5 @ 100015b5 ==== 
 * signature: undefined __stdcall FUN_100015b5(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015b5-100015d8
 */

void FUN_100015b5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  (*(code *)&SUB_10002048)(param_3,param_2,uVar1);
  SUnMapLS_IP_EBP_8();
  return;
}


