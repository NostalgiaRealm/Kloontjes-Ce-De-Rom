
/* ==== FUN_10002180 @ 10002180 ==== 
 * signature: undefined4 __cdecl FUN_10002180(undefined4 param_1)
 * body: 10002180-100021a7
 */

undefined4 __cdecl FUN_10002180(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10006fd0;
  DAT_10006fd0 = param_1;
  FUN_100026f0(9);
  return uVar1;
}


