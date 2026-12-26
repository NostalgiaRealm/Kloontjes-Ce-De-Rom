
/* ==== FUN_1001fe70 @ 1001fe70 ==== 
 * signature: undefined4 __cdecl FUN_1001fe70(undefined4 param_1)
 * body: 1001fe70-1001fe97
 */

undefined4 __cdecl FUN_1001fe70(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10034f90;
  DAT_10034f90 = param_1;
  FUN_10021da0(9);
  return uVar1;
}


