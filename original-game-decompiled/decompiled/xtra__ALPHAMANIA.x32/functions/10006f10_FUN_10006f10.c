
/* ==== FUN_10006f10 @ 10006f10 ==== 
 * signature: undefined __fastcall FUN_10006f10(int * param_1)
 * body: 10006f10-10006f5e
 */

void __fastcall FUN_10006f10(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  while ((iVar1 != 0 && (piVar2 = (int *)*param_1, param_1[9] < piVar2[9]))) {
    if (piVar2 != (int *)0x0) {
      piVar2[1] = param_1[1];
    }
    if ((int *)param_1[1] != (int *)0x0) {
      *(int *)param_1[1] = *param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
    if (*piVar2 != 0) {
      *(int **)(*piVar2 + 4) = param_1;
    }
    *param_1 = *piVar2;
    param_1[1] = (int)piVar2;
    *piVar2 = (int)param_1;
    iVar1 = *param_1;
  }
  return;
}


