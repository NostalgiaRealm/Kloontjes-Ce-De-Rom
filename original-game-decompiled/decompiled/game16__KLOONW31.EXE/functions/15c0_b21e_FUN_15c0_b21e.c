
/* ==== FUN_15c0_b21e @ 15c0:b21e ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_b21e(int param_1)
 * body: 15c0:b21e-15c0:b242;15c0:b244-15c0:b254
 */

undefined2 __stdcall16far FUN_15c0_b21e(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)0xf038;
    do {
      if (*piVar1 == param_1) {
        return 1;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 < (int *)0xf088);
  }
  return 0;
}


