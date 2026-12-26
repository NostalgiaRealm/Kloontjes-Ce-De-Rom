
/* ==== FUN_100074b0 @ 100074b0 ==== 
 * signature: undefined4 __cdecl FUN_100074b0(undefined4 param_1)
 * body: 100074b0-100074cf
 */

undefined4 __cdecl FUN_100074b0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_1000b67c != (code *)0x0) {
    iVar1 = (*DAT_1000b67c)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


