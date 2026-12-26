
/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: undefined4 __cdecl FUN_10003ea0(undefined4 param_1)
 * body: 10003ea0-10003ec7
 */

undefined4 __cdecl FUN_10003ea0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10011a58;
  DAT_10011a58 = param_1;
  FUN_100049a0(9);
  return uVar1;
}


