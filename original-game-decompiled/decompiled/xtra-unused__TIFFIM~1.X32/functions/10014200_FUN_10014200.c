
/* ==== FUN_10014200 @ 10014200 ==== 
 * signature: undefined4 __cdecl FUN_10014200(undefined4 param_1)
 * body: 10014200-10014227
 */

undefined4 __cdecl FUN_10014200(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10032a28;
  DAT_10032a28 = param_1;
  FUN_100159c0(9);
  return uVar1;
}


