
/* ==== FUN_1350_1298 @ 1350:1298 ==== 
 * signature: undefined __stdcall16far FUN_1350_1298(int param_1)
 * body: 1350:1298-1350:1305
 */

void __stdcall16far FUN_1350_1298(int param_1)

{
  undefined2 unaff_SS;
  undefined2 local_e [4];
  undefined4 *local_6;
  
  local_6 = (undefined4 *)*(undefined4 *)((int)DAT_1628_2b18 + 0x60);
  if ((local_6 != (undefined4 *)0x0) && (param_1 != 0)) {
    if (*(int *)((int)*local_6 + 10) == DAT_1628_0f98) {
      FUN_10f0_0236(local_6);
    }
    COMBINERGN();
    DELETEOBJECT();
    FUN_1010_0600((undefined2 *)CONCAT22(unaff_SS,local_e),local_6);
  }
  return;
}


