
/* ==== FUN_100018d0 @ 100018d0 ==== 
 * signature: undefined4 __cdecl FUN_100018d0(undefined4 param_1)
 * body: 100018d0-100018f7
 */

undefined4 __cdecl FUN_100018d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10005980;
  DAT_10005980 = param_1;
  FUN_10001cb0(9);
  return uVar1;
}


