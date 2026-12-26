
/* ==== FUN_1000c170 @ 1000c170 ==== 
 * signature: undefined4 __cdecl FUN_1000c170(undefined4 param_1)
 * body: 1000c170-1000c197
 */

undefined4 __cdecl FUN_1000c170(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001b774;
  DAT_1001b774 = param_1;
  FUN_1000e770(9);
  return uVar1;
}


