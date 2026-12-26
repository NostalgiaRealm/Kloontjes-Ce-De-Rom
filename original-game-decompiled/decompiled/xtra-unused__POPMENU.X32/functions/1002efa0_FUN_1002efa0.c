
/* ==== FUN_1002efa0 @ 1002efa0 ==== 
 * signature: undefined4 __cdecl FUN_1002efa0(undefined4 param_1)
 * body: 1002efa0-1002efc7
 */

undefined4 __cdecl FUN_1002efa0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1004373c;
  DAT_1004373c = param_1;
  FUN_1002fd20(9);
  return uVar1;
}


