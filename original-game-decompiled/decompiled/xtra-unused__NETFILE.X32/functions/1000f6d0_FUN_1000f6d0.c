
/* ==== FUN_1000f6d0 @ 1000f6d0 ==== 
 * signature: undefined4 __cdecl FUN_1000f6d0(int param_1)
 * body: 1000f6d0-1000f6ff
 */

undefined4 __cdecl FUN_1000f6d0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_1001b5e0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_1001b668);
  if ((&DAT_1001b5e0)[iVar1 * 2] == param_1) {
    return *(undefined4 *)(iVar1 * 8 + 0x1001b5e4);
  }
  return 0;
}


