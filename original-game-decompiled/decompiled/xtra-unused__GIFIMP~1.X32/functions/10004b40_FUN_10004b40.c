
/* ==== FUN_10004b40 @ 10004b40 ==== 
 * signature: undefined4 __cdecl FUN_10004b40(undefined4 param_1)
 * body: 10004b40-10004b5f
 */

undefined4 __cdecl FUN_10004b40(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10010210 != (code *)0x0) {
    iVar1 = (*DAT_10010210)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


