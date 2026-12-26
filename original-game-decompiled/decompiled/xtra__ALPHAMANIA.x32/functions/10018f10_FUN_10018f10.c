
/* ==== FUN_10018f10 @ 10018f10 ==== 
 * signature: undefined __fastcall FUN_10018f10(undefined4 * param_1)
 * body: 10018f10-10018f86
 */

void __fastcall FUN_10018f10(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[0x23];
  while (iVar1 != 0) {
    piVar2 = (int *)param_1[0x23];
    piVar3 = piVar2 + -0x22;
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    if (*piVar2 != 0) {
      *(int *)(*piVar2 + 4) = piVar2[1];
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    *piVar2 = 0;
    piVar2[1] = 0;
    if (piVar3 != (int *)0x0) {
      FUN_10018dc0(piVar3);
      FUN_100188c0((int)piVar3);
    }
    iVar1 = param_1[0x23];
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_10018dc0(param_1);
    FUN_100188c0((int)param_1);
  }
  return;
}


