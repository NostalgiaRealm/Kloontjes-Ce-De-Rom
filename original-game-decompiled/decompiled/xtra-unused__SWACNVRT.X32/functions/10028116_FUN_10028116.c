
/* ==== FUN_10028116 @ 10028116 ==== 
 * signature: undefined4 __cdecl FUN_10028116(int param_1)
 * body: 10028116-1002814a
 */

undefined4 __cdecl FUN_10028116(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = &DAT_1008d6c0;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (piVar1 < &DAT_1008d738);
  if ((&DAT_1008d6c0)[iVar3 * 2] == param_1) {
    uVar2 = *(undefined4 *)(iVar3 * 8 + 0x1008d6c4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


