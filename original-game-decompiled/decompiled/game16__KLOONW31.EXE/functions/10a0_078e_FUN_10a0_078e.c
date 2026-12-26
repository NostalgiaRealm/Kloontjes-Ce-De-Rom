
/* ==== FUN_10a0_078e @ 10a0:078e ==== 
 * signature: undefined1 __stdcall16far FUN_10a0_078e(undefined4 param_1)
 * body: 10a0:078e-10a0:07a8;10a0:07aa-10a0:07af
 */

undefined1 __stdcall16far FUN_10a0_078e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 2);
  if ((0 < iVar1) && (iVar1 < 0x7d01)) {
    return 1;
  }
  return 0;
}


