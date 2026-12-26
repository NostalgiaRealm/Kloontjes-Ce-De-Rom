
/* ==== FUN_10019510 @ 10019510 ==== 
 * signature: undefined4 __cdecl FUN_10019510(undefined4 param_1)
 * body: 10019510-1001952f
 */

undefined4 __cdecl FUN_10019510(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_1002bf84 != (code *)0x0) {
    iVar1 = (*DAT_1002bf84)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


