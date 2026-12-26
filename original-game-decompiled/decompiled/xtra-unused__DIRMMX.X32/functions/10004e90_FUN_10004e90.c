
/* ==== FUN_10004e90 @ 10004e90 ==== 
 * signature: undefined4 __cdecl FUN_10004e90(int param_1)
 * body: 10004e90-10004ebf
 */

undefined4 __cdecl FUN_10004e90(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_1000b090;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_1000b120);
  if ((&DAT_1000b090)[iVar1 * 2] == param_1) {
    return *(undefined4 *)(iVar1 * 8 + 0x1000b094);
  }
  return 0;
}


