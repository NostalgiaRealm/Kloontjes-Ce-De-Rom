
/* ==== FUN_10001d30 @ 10001d30 ==== 
 * signature: undefined4 __cdecl FUN_10001d30(undefined4 param_1)
 * body: 10001d30-10001d57
 */

undefined4 __cdecl FUN_10001d30(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10005990;
  DAT_10005990 = param_1;
  FUN_10002170(9);
  return uVar1;
}


