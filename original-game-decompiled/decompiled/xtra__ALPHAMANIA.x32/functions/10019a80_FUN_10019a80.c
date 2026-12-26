
/* ==== FUN_10019a80 @ 10019a80 ==== 
 * signature: undefined __fastcall FUN_10019a80(int param_1)
 * body: 10019a80-10019ac4
 */

void __fastcall FUN_10019a80(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  while (piVar2 = piVar1, piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        *(int **)(*piVar2 + 4) = piVar1;
      }
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = *piVar2;
      }
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_100253b0(piVar2);
    }
  }
  return;
}


