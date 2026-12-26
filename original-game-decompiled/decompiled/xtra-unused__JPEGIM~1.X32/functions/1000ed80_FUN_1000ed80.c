
/* ==== FUN_1000ed80 @ 1000ed80 ==== 
 * signature: undefined4 __cdecl FUN_1000ed80(undefined4 param_1)
 * body: 1000ed80-1000ed9f
 */

undefined4 __cdecl FUN_1000ed80(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10015b80 != (code *)0x0) {
    iVar1 = (*DAT_10015b80)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


