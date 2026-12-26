
/* ==== FUN_005177e0 @ 005177e0 ==== 
 * signature: uint __cdecl FUN_005177e0(int param_1)
 * body: 005177e0-0051780e
 */

uint __cdecl FUN_005177e0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0052c510;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < &DAT_0052c510 + DAT_0052c590 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}


