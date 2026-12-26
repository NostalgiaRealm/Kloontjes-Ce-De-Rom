
/* ==== FUN_1001c310 @ 1001c310 ==== 
 * signature: undefined4 __stdcall FUN_1001c310(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1001c310-1001c366
 */

undefined4 FUN_1001c310(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_8 = param_1;
  local_4 = param_2;
  local_c = param_3;
  FUN_10020240(param_2);
  param_2[0x17] = &local_c;
  uVar1 = FUN_1001f610(param_2,FUN_1001c370,0x68);
  FUN_10020260((int)param_2);
  return uVar1;
}


