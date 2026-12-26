
/* ==== FUN_1000a670 @ 1000a670 ==== 
 * signature: undefined4 __cdecl FUN_1000a670(undefined4 param_1)
 * body: 1000a670-1000a697
 */

undefined4 __cdecl FUN_1000a670(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10015814;
  DAT_10015814 = param_1;
  FUN_10008610(9);
  return uVar1;
}


