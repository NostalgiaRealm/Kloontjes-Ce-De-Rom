
/* ==== FUN_100014a5 @ 100014a5 ==== 
 * signature: undefined __stdcall FUN_100014a5(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 100014a5-100014e0
 */

void FUN_100014a5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  SMapLS_IP_EBP_20(param_3,param_2,uVar1);
  (*(code *)&SUB_10002048)(param_8,param_7,param_6,param_5);
  SUnMapLS_IP_EBP_8();
  SUnMapLS_IP_EBP_20();
  return;
}


