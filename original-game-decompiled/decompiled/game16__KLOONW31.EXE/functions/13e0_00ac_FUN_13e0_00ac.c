
/* ==== FUN_13e0_00ac @ 13e0:00ac ==== 
 * signature: undefined4 * __stdcall16far FUN_13e0_00ac(undefined4 * param_1, undefined2 param_2)
 * body: 13e0:00ac-13e0:00f1
 */

undefined4 * __stdcall16far FUN_13e0_00ac(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_6;
  
  puVar1 = FUN_1010_0000(&local_12,0,param_2);
  local_e = *puVar1;
  local_6 = local_e;
  puVar1 = FUN_13e0_00f2(&local_16,local_e);
  *param_1 = *puVar1;
  return param_1;
}


