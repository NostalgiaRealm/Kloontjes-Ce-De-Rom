
/* ==== FUN_1001c1e0 @ 1001c1e0 ==== 
 * signature: undefined __fastcall FUN_1001c1e0(int * param_1)
 * body: 1001c1e0-1001c243
 */

void __fastcall FUN_1001c1e0(int *param_1)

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
      FUN_1001c0c0(piVar2);
      FUN_1001c070((int)piVar2);
    }
    iVar1 = param_1[1];
  }
  if (param_1 != (int *)0x0) {
    FUN_1001c0c0(param_1);
    FUN_1001c070((int)param_1);
  }
  return;
}


