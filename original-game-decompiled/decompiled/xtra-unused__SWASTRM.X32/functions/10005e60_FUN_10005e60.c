
/* ==== FUN_10005e60 @ 10005e60 ==== 
 * signature: undefined4 __cdecl FUN_10005e60(undefined4 param_1)
 * body: 10005e60-10005e87
 */

undefined4 __cdecl FUN_10005e60(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_100111f0;
  DAT_100111f0 = param_1;
  FUN_10007570(9);
  return uVar1;
}


