
/* ==== FUN_1520_0216 @ 1520:0216 ==== 
 * signature: undefined4 * __stdcall16far FUN_1520_0216(undefined4 * param_1, undefined4 param_2)
 * body: 1520:0216-1520:0253
 */

undefined4 * __stdcall16far FUN_1520_0216(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar1 = FUN_1010_0000(&local_e,(int)param_2,(int)((ulong)param_2 >> 0x10));
  local_a = *puVar1;
  local_6 = local_a;
  FUN_10a0_0730((int *)&local_6,unaff_SS);
  *param_1 = local_6;
  return param_1;
}


