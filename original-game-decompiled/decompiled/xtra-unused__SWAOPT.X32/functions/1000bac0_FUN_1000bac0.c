
/* ==== FUN_1000bac0 @ 1000bac0 ==== 
 * signature: undefined4 __cdecl FUN_1000bac0(undefined4 param_1)
 * body: 1000bac0-1000bae7
 */

undefined4 __cdecl FUN_1000bac0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001a870;
  DAT_1001a870 = param_1;
  FUN_1000c0a0(9);
  return uVar1;
}


