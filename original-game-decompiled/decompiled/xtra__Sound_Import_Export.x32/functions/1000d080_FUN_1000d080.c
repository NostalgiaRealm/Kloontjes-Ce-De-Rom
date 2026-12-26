
/* ==== FUN_1000d080 @ 1000d080 ==== 
 * signature: undefined4 __cdecl FUN_1000d080(undefined4 param_1)
 * body: 1000d080-1000d0a7
 */

undefined4 __cdecl FUN_1000d080(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001b750;
  DAT_1001b750 = param_1;
  FUN_1000e0e0(9);
  return uVar1;
}


