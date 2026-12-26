
/* ==== FUN_1000140c @ 1000140c ==== 
 * signature: undefined __stdcall FUN_1000140c(undefined2 param_1, undefined4 param_2)
 * body: 1000140c-10001430
 */

void FUN_1000140c(undefined2 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_16(param_2,param_1);
  (*(code *)&SUB_10002048)(uVar1);
  SUnMapLS_IP_EBP_16();
  return;
}


