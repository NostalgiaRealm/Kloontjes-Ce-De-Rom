
/* ==== FUN_10009ee0 @ 10009ee0 ==== 
 * signature: undefined4 __cdecl FUN_10009ee0(int param_1)
 * body: 10009ee0-10009f13
 */

undefined4 __cdecl FUN_10009ee0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_10014ac0;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar1 < &DAT_10014b48);
  if ((&DAT_10014ac0)[iVar2 * 2] == param_1) {
    return *(undefined4 *)(iVar2 * 8 + 0x10014ac4);
  }
  return 0;
}


