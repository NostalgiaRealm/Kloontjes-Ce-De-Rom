
/* ==== FUN_10004cc0 @ 10004cc0 ==== 
 * signature: undefined4 __cdecl FUN_10004cc0(undefined4 param_1)
 * body: 10004cc0-10004ce7
 */

undefined4 __cdecl FUN_10004cc0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001d14c;
  DAT_1001d14c = param_1;
  FUN_10005e60(9);
  return uVar1;
}


