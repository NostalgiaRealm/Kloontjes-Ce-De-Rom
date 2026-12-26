
/* ==== FUN_10025bf7 @ 10025bf7 ==== 
 * signature: uint __stdcall FUN_10025bf7(int param_1)
 * body: 10025bf7-10025bf7
 */

uint FUN_10025bf7(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_1008d018;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < &DAT_1008d018 + DAT_1008d098 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}


