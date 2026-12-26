
/* ==== FUN_10006da0 @ 10006da0 ==== 
 * signature: undefined4 __cdecl FUN_10006da0(undefined4 param_1)
 * body: 10006da0-10006dc7
 */

undefined4 __cdecl FUN_10006da0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_100193f8;
  DAT_100193f8 = param_1;
  FUN_10007a60(9);
  return uVar1;
}


