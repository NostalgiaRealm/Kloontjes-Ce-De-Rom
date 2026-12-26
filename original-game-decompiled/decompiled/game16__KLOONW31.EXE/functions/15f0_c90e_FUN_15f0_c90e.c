
/* ==== FUN_15f0_c90e @ 15f0:c90e ==== 
 * signature: undefined __stdcall16far FUN_15f0_c90e(undefined4 param_1)
 * body: 15f0:c90e-15f0:c93d
 */

void __stdcall16far FUN_15f0_c90e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_15f0_bcfa(param_1);
  if (-1 < iVar1) {
    *(undefined1 *)(iVar1 * 0x10 + (int)*(undefined4 *)*(undefined4 *)0xbdaa + 0x23) = 0;
  }
  return;
}


