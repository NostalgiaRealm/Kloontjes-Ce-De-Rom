
/* ==== FUN_1000356f @ 1000356f ==== 
 * signature: undefined4 __cdecl FUN_1000356f(int param_1)
 * body: 1000356f-1000359f
 */

undefined4 __cdecl FUN_1000356f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = 0;
  piVar3 = &DAT_10007d58;
  do {
    if (*piVar3 == param_1) break;
    piVar3 = piVar3 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar3 < &DAT_10007dd0);
  if ((&DAT_10007d58)[iVar1 * 2] == param_1) {
    uVar2 = *(undefined4 *)(iVar1 * 8 + 0x10007d5c);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


