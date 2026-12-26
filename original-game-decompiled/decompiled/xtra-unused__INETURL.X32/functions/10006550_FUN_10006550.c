
/* ==== FUN_10006550 @ 10006550 ==== 
 * signature: undefined4 __cdecl FUN_10006550(undefined4 param_1)
 * body: 10006550-10006577
 */

undefined4 __cdecl FUN_10006550(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10011d58;
  DAT_10011d58 = param_1;
  FUN_10006c20(9);
  return uVar1;
}


