
/* ==== FUN_1000389b @ 1000389b ==== 
 * signature: uint __cdecl FUN_1000389b(int param_1, int * param_2)
 * body: 1000389b-100038c8
 */

uint __cdecl FUN_1000389b(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < param_2 + DAT_100084e4 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}


