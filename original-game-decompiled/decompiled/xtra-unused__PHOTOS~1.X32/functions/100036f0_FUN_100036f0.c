
/* ==== FUN_100036f0 @ 100036f0 ==== 
 * signature: undefined4 __cdecl FUN_100036f0(undefined4 param_1)
 * body: 100036f0-10003717
 */

undefined4 __cdecl FUN_100036f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10010314;
  DAT_10010314 = param_1;
  FUN_100044a0(9);
  return uVar1;
}


