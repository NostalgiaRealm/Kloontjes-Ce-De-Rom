
/* ==== FUN_10001591 @ 10001591 ==== 
 * signature: undefined __stdcall FUN_10001591(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001591-100015b4
 */

void FUN_10001591(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_12(param_1);
  (*(code *)&SUB_10002048)(param_3,uVar1);
  SUnMapLS_IP_EBP_12();
  return;
}


