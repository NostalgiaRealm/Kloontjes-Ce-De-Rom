
/* ==== FUN_10005030 @ 10005030 ==== 
 * signature: undefined4 __cdecl FUN_10005030(undefined4 param_1)
 * body: 10005030-10005057
 */

undefined4 __cdecl FUN_10005030(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1000d240;
  DAT_1000d240 = param_1;
  FUN_10005950(9);
  return uVar1;
}


