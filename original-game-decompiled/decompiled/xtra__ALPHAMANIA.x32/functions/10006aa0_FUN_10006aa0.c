
/* ==== FUN_10006aa0 @ 10006aa0 ==== 
 * signature: undefined __fastcall FUN_10006aa0(int * param_1)
 * body: 10006aa0-10006b09
 */

void __fastcall FUN_10006aa0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[1];
  while (iVar1 != 0) {
    piVar2 = (int *)param_1[1];
    if (*piVar2 != 0) {
      *(int *)(*piVar2 + 4) = piVar2[1];
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    *piVar2 = 0;
    piVar2[1] = 0;
    if (piVar2 != (int *)0x0) {
      FUN_100069d0(piVar2);
      FUN_100253b0(piVar2);
    }
    iVar1 = param_1[1];
  }
  if (param_1 != (int *)0x0) {
    FUN_100069d0(param_1);
    FUN_100253b0(param_1);
  }
  return;
}


