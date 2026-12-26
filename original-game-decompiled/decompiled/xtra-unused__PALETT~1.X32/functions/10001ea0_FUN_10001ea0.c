
/* ==== FUN_10001ea0 @ 10001ea0 ==== 
 * signature: undefined4 __cdecl FUN_10001ea0(undefined4 param_1)
 * body: 10001ea0-10001ec7
 */

undefined4 __cdecl FUN_10001ea0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_100079b0;
  DAT_100079b0 = param_1;
  FUN_10002690(9);
  return uVar1;
}


