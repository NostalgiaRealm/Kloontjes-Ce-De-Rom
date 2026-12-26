
/* ==== FUN_10004f60 @ 10004f60 ==== 
 * signature: undefined4 __cdecl FUN_10004f60(undefined4 param_1)
 * body: 10004f60-10004f7f
 */

undefined4 __cdecl FUN_10004f60(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10009698 != (code *)0x0) {
    iVar1 = (*DAT_10009698)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


